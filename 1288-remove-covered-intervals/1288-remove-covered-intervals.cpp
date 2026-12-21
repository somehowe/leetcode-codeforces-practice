class Solution {
public:
    int removeCoveredIntervals(vector<vector<int>>& intervals) {
        // so what if the one we remoove
        sort(intervals.begin(), intervals.end(), [](auto v1, auto v2) {
            // we want if they are equal for the second one if it larger to be first
            return (v1[0] == v2[0]) ? (v1[1] >= v2[1]) : v1[0] <= v2[0];
        });
        vector<vector<int>> non_covered;
        non_covered.push_back(intervals[0]);
        for (int i = 1; i < intervals.size(); ++i) {
            if (intervals[i][1] <= non_covered.back()[1]) {
                // nothing we don't take this one
            } else {
                non_covered.push_back(intervals[i]);
            }
        }
        return non_covered.size();
    }
};