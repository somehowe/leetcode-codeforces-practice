class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        // find which person trusts no one and that is our candidates, if multiple
        // then return -1, then go through and make sure every person has this
        unordered_map<int, unordered_set<int>> people;
        for (const auto &t : trust) {
            people[t[0]].insert(t[1]);
        }
        // now we check that exactly one is empty
        int empty_person = -1;
        for (int i = 1; i <= n; ++i) {
            if (people[i].empty()) {
                if (empty_person != -1) return -1;
                empty_person = i;
            }
        }
        if (empty_person == -1) return -1;
        // now we have our one person and we need to make sure everyone has it
        for (int i = 1; i <= n; ++i) {
            if (i == empty_person) continue;
            if (!people[i].contains(empty_person)) return -1;
        }
        return empty_person;
    }
};