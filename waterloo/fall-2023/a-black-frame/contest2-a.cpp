#include <bits/stdc++.h>
using namespace std;

using ll = long long;

enum { FF, FM, MM, MF };

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<int> puzzles(7);
    for (int i = 0; i < 7; ++i) {
        cin >> puzzles[i];
    }
    // the best we can do is
    ll pieces = accumulate(puzzles.begin(), puzzles.end(), 0LL);
    ll corners = accumulate(puzzles.begin(), puzzles.begin() + 4, 0LL);
    ll edges = accumulate(puzzles.begin() + 4, puzzles.end(), 0LL);
    if (corners < 4) {
        cout << 0 << "\n";
        return 0;
    }
    ll count = 0;
    ll odd_best = 0;
    ll even_best = 0;
    for (int a = 0; a < 4; ++a) {
        for (int b = 0; b < 4; ++b) {
            for (int c = 0; c < 4; ++c) {
                for (int d = 0; d < 4; ++d) {
                    vector<int> temp = puzzles;
                    // a is the top left choice
                    // b is the top right choice
                    // c is the bottom right choice
                    // d is the bottom left choice
                    // 0 is for FF, 1 for FM, 2 MM, 3 MF
                    // we must first check if we have enough
                    int piece_FF_count = (a == FF) + (b == FF) + (c == FF) + (d == FF);
                    int piece_FM_count = (a == FM) + (b == FM) + (c == FM) + (d == FM);
                    int piece_MM_count = (a == MM) + (b == MM) + (c == MM) + (d == MM);
                    int piece_MF_count = (a == MF) + (b == MF) + (c == MF) + (d == MF);
                    if (piece_FF_count > puzzles[0] || piece_FM_count > puzzles[1] ||
                        piece_MM_count > puzzles[2] || piece_MF_count > puzzles[3]) {
                            // we don't have enough 
                            continue;
                    }
                    // 0 for female
                    // 1 for male
                    int top_left_r = (a == FM || a == MM); 
                    int top_left_d = (MM == a || a == MF);
                    int top_right_l = (b == MF || b == MM);
                    int top_right_d = (b == FM || b == MM);
                    int bottom_right_u = (c == MM || c == MF);
                    int bottom_right_l = (c == MM || c == FM);
                    int bottom_left_r = (d == MM || d == MF);
                    int bottom_left_u = (d == MM || d == FM);
                    int mm_count = (top_left_r && top_right_l) + 
                                (top_right_d && bottom_right_u) + 
                                (bottom_right_l && bottom_left_r) +
                                (bottom_left_u && top_left_d);
                    int ff_count = (!top_left_r && !top_right_l) + 
                                (!top_right_d && !bottom_right_u) + 
                                (!bottom_right_l && !bottom_left_r) +
                                (!bottom_left_u && !top_left_d);
                    // we have to get both to essentially even them out
                    // as ff_count needs at least one male 
                    // and mm_count needs at least one female
                    int ff_edge = puzzles[4] - mm_count;
                    int mm_edge = puzzles[5] - ff_count;
                    // we do need at least one of them for the row that they have them in 
                    if (ff_edge < 0 || mm_edge < 0) continue;
                    int alternating = 4 - mm_count - ff_count;
                    // this is how many m to f or f to male
                    int mf_fm_edge = puzzles[6] - alternating;
                    if (ff_edge < 0 || mm_edge < 0) continue;
                    // now we will check n = 3
                    // we need to see how many units
                    // we want to increase by 2 to to go 3 -> 5 -> 7 etc.
                    int units_len_2 = min(ff_edge, mm_edge) + mf_fm_edge / 2;
                    if (mf_fm_edge >= 0) {
                        odd_best = max(odd_best, 1LL + units_len_2 / 4); // 1 to accountn for current
                    }
                    // now we need to check n = 4:
                    // ff_edge and mm_edge are still right because we 
                    // needed to take away and have at least 1 for them
                    // but we need to update mf_fm_edge
                    // because it will be used 2 * when m to f or f to m
                    // but it will also bed once mjore for all the others as well 
                    // that used mm_count or ff_count
                    // it will use it for all the ones 
                    // well actually I am rethinking now
                    // 
                    // the next one for both the FF and MM case would need to be
                    // the inverse to fix it and then a mf_fm_edge
                    ff_edge = puzzles[4] - mm_count;
                    mm_edge = puzzles[5] - ff_count;
                    mf_fm_edge = puzzles[6] - (mm_count + ff_count);
                    // but now we have to think about the other case of m to f or f to m
                    // these are ones that we will account for in the sum because tehy do the pattern
                    int need = alternating; // the ones that can be either
                    units_len_2 = min(ff_edge, mm_edge) + mf_fm_edge / 2 - need;
                    if (units_len_2 < 0 || ff_edge < 0 || mm_edge < 0 || mf_fm_edge < 0) continue;
                    even_best = max(even_best, 1LL + units_len_2 / 4); // 4 for each side
                }
            }
        }
    }
    // now we will end up here and go to the next edge and try that
    cout << even_best + odd_best << "\n";
    return 0;
}