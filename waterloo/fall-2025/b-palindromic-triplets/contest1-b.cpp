#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;

/*
    We use a 64-bit rolling hash.

    Hash collisions are theoretically possible, but with 64 bits they are
    extremely unlikely for competitive programming.
*/
static const ull BASE = 911382323ULL;

vector<ull> power_base;

/* ---------------------------------------------------------------
   A substring is identified by:

       hash value + length

   We include length because strings of different lengths should
   always be treated as different keys.
   --------------------------------------------------------------- */
struct Key {
    ull hash;
    int len;

    bool operator==(const Key& other) const {
        return hash == other.hash && len == other.len;
    }
};

struct KeyHasher {
    static ull splitmix64(ull x) {
        x += 0x9e3779b97f4a7c15ULL;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9ULL;
        x = (x ^ (x >> 27)) * 0x94d049bb133111ebULL;
        return x ^ (x >> 31);
    }

    size_t operator()(const Key& k) const {
        return splitmix64(
            k.hash ^ ((ull)k.len * 0x9e3779b97f4a7c15ULL)
        );
    }
};

/* ---------------------------------------------------------------
   Stores hashes for a word and its reverse.

   This lets us answer in O(1):

       hash(s[l...r))
       hash(reverse(s[l...r)))
       is s[l...r) a palindrome?
   --------------------------------------------------------------- */
struct WordHash {
    string s;
    string rev;

    vector<ull> pref;
    vector<ull> rev_pref;

    WordHash() {}

    WordHash(string str) : s(move(str)) {
        rev = s;
        reverse(rev.begin(), rev.end());

        int n = s.size();

        pref.assign(n + 1, 0);
        rev_pref.assign(n + 1, 0);

        for (int i = 0; i < n; ++i) {
            ull value = s[i] - 'a' + 1;
            pref[i + 1] = pref[i] * BASE + value;

            ull rev_value = rev[i] - 'a' + 1;
            rev_pref[i + 1] = rev_pref[i] * BASE + rev_value;
        }
    }

    // Hash of p[l...r)
    ull get_hash(const vector<ull>& p, int l, int r) const {
        return p[r] - p[l] * power_base[r - l];
    }

    // Hash of s[l...r)
    ull hash_sub(int l, int r) const {
        return get_hash(pref, l, r);
    }

    // Hash of reverse(s[l...r))
    ull hash_reversed_sub(int l, int r) const {
        int n = s.size();

        // s[l...r) corresponds to rev[n-r ... n-l)
        return get_hash(rev_pref, n - r, n - l);
    }

    bool is_palindrome(int l, int r) const {
        return hash_sub(l, r) == hash_reversed_sub(l, r);
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<string> raw(N);

    int max_len = 0;

    for (string& s : raw) {
        cin >> s;
        max_len = max(max_len, (int)s.size());
    }

    /* -----------------------------------------------------------
       Precompute BASE^i.

       This is what lets us extract arbitrary substring hashes
       in O(1).
       ----------------------------------------------------------- */
    power_base.assign(max_len + 1, 1);

    for (int i = 1; i <= max_len; ++i) {
        power_base[i] = power_base[i - 1] * BASE;
    }

    vector<WordHash> words;
    words.reserve(N);

    /*
        freq[X] = how many input indices contain the exact string X.
    */
    unordered_map<Key, ll, KeyHasher> freq;

    freq.reserve(3 * N + 10);
    freq.max_load_factor(0.7);

    /*
        We only care about lengths that actually occur in the input.
    */
    vector<int> lengths;

    for (const string& s : raw) {
        words.emplace_back(s);

        WordHash& w = words.back();

        int len = s.size();

        freq[{w.hash_sub(0, len), len}]++;

        lengths.push_back(len);
    }

    sort(lengths.begin(), lengths.end());

    lengths.erase(
        unique(lengths.begin(), lengths.end()),
        lengths.end()
    );

    /* ===========================================================
       PRECOMPUTE HOW A MIDDLE WORD CAN COMPLETE A PALINDROME
       ===========================================================

       Later we will repeatedly ask:

           How many B make T + B an odd palindrome?

       or:

           How many B make B + T an odd palindrome?


       There are two cases:

       1. B is shorter than T.
          We can determine B directly from part of T.

       2. B is longer than T.

          For T + B:

              B = P + reverse(T)

          where P must be an ODD palindrome.

          For B + T:

              B = reverse(T) + P

          where P must be an ODD palindrome.

       We precompute case 2 here.
       =========================================================== */

    // right_long[T] =
    // number of words B of form:
    //
    //      P + reverse(T)
    //
    // where P is an odd palindrome.
    unordered_map<Key, ll, KeyHasher> right_long;

    // left_long[T] =
    // number of words B of form:
    //
    //      reverse(T) + P
    //
    // where P is an odd palindrome.
    unordered_map<Key, ll, KeyHasher> left_long;

    right_long.reserve(2 * max_len + N + 10);
    left_long.reserve(2 * max_len + N + 10);

    right_long.max_load_factor(0.7);
    left_long.max_load_factor(0.7);

    for (const WordHash& B : words) {
        int m = B.s.size();

        /*
            p = length of the palindromic leftover P.

            P must be odd, so only try:
                1, 3, 5, ...
        */
        for (int p = 1; p <= m; p += 2) {

            /*
                B = P + reverse(T)

                If prefix B[0...p) is an odd palindrome,
                everything after it is reverse(T).

                Therefore:

                    T = reverse(B[p...m))
            */
            if (B.is_palindrome(0, p)) {
                int t_len = m - p;

                Key T{
                    B.hash_reversed_sub(p, m),
                    t_len
                };

                right_long[T]++;
            }

            /*
                B = reverse(T) + P

                If suffix B[m-p...m) is an odd palindrome,

                    T = reverse(B[0...m-p))
            */
            if (B.is_palindrome(m - p, m)) {
                int t_len = m - p;

                Key T{
                    B.hash_reversed_sub(0, m - p),
                    t_len
                };

                left_long[T]++;
            }
        }
    }

    // Convenient safe lookup.
    auto lookup = [&](const auto& mp, Key key) -> ll {
        auto it = mp.find(key);

        if (it == mp.end()) {
            return 0;
        }

        return it->second;
    };

    /* ===========================================================
       count_right(T)

       Count input words B such that:

               T + B

       is an odd palindrome.

       Here T is represented as the substring w[l...r).
       =========================================================== */
    auto count_right = [&](const WordHash& w, int l, int r) -> ll {
        int t = r - l;

        /*
            First count the case |B| > |T|.

            Those were precomputed:

                B = P + reverse(T)
        */
        ll result = lookup(
            right_long,
            Key{w.hash_sub(l, r), t}
        );

        /*
            Now handle |B| <= |T|.

            Suppose |B| = m.

            For:

                T + B

            to be a palindrome:

                B = reverse(first m chars of T)

            and the leftover part of T must itself be a palindrome.

            Example:

                T = abcRACECAR

                if |B| = 3:

                B must be cba

                abc | RACECAR | cba
                      ^^^^^^^
                      must be palindrome
        */
        for (int m : lengths) {
            if (m > t) {
                break;
            }

            /*
                Total length |T| + |B| must be odd.
            */
            if ((t + m) % 2 == 0) {
                continue;
            }

            // Remaining part T[m...] must be palindrome.
            if (!w.is_palindrome(l + m, r)) {
                continue;
            }

            /*
                Required B:

                    reverse(T[0...m))
            */
            Key needed_B{
                w.hash_reversed_sub(l, l + m),
                m
            };

            result += lookup(freq, needed_B);
        }

        return result;
    };

    /* ===========================================================
       count_left(T)

       Count input words B such that:

               B + T

       is an odd palindrome.

       This is symmetric to count_right().
       =========================================================== */
    auto count_left = [&](const WordHash& w, int l, int r) -> ll {
        int t = r - l;

        /*
            First handle |B| > |T|:

                B = reverse(T) + P

            where P is an odd palindrome.
        */
        ll result = lookup(
            left_long,
            Key{w.hash_sub(l, r), t}
        );

        /*
            Handle |B| <= |T|.

            Now B must mirror the LAST m characters of T.

            Example:

                    RACECAR | abc
                             ^^^
                              T

            B would need to mirror the end of T.
        */
        for (int m : lengths) {
            if (m > t) {
                break;
            }

            if ((t + m) % 2 == 0) {
                continue;
            }

            // Prefix left after removing the matched suffix
            // must itself be a palindrome.
            if (!w.is_palindrome(l, r - m)) {
                continue;
            }

            /*
                Required B:

                    reverse(last m chars of T)
            */
            Key needed_B{
                w.hash_reversed_sub(r - m, r),
                m
            };

            result += lookup(freq, needed_B);
        }

        return result;
    };

    ll answer = 0;

    /* ===========================================================
       CASE 1: |A| >= |C|

       Whole string:

               A + B + C

       Since it is a palindrome, C must mirror the beginning of A.

       Write:

               A = reverse(C) + T

       Then:

               A + B + C

             = reverse(C) + T + B + C

       The outside C / reverse(C) parts cancel.

       So we only need:

               T + B

       to be an odd palindrome.
       =========================================================== */

    for (const WordHash& A : words) {
        int a_len = A.s.size();

        /*
            We don't choose every possible C.

            We only choose its LENGTH.

            Once we know |C|, palindrome symmetry completely
            determines what C must be.
        */
        for (int c_len : lengths) {
            if (c_len > a_len) {
                break;
            }

            /*
                C must equal:

                    reverse(first c_len characters of A)
            */
            Key needed_C{
                A.hash_reversed_sub(0, c_len),
                c_len
            };

            ll number_of_C = lookup(freq, needed_C);

            if (number_of_C == 0) {
                continue;
            }

            /*
                T is whatever remains of A after the part
                matched against C.
            */
            int t_start = c_len;
            int t_end = a_len;

            ll number_of_B =
                count_right(A, t_start, t_end);

            /*
                We are iterating over every actual A index already,
                so we only multiply by the number of choices for
                B and C.
            */
            answer += number_of_C * number_of_B;
        }
    }

    /* ===========================================================
       CASE 2: |A| < |C|

       Symmetrically:

               C = T + reverse(A)

       Therefore:

               A + B + C

             = A + B + T + reverse(A)

       The outside A / reverse(A) portions cancel.

       We need:

               B + T

       to be an odd palindrome.
       =========================================================== */

    for (const WordHash& C : words) {
        int c_len = C.s.size();

        for (int a_len : lengths) {

            // Strictly less because equality was handled in case 1.
            if (a_len >= c_len) {
                break;
            }

            /*
                A must equal the reverse of the last a_len
                characters of C.
            */
            Key needed_A{
                C.hash_reversed_sub(c_len - a_len, c_len),
                a_len
            };

            ll number_of_A = lookup(freq, needed_A);

            if (number_of_A == 0) {
                continue;
            }

            /*
                T is the unmatched prefix of C.
            */
            int t_start = 0;
            int t_end = c_len - a_len;

            ll number_of_B =
                count_left(C, t_start, t_end);

            answer += number_of_A * number_of_B;
        }
    }

    cout << answer << '\n';

    return 0;
}