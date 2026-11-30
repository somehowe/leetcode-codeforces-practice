class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        sort(trips.begin(), trips.end(), [](vector<int> tripA, vector<int> tripB) {
            return tripA[1] < tripB[1];
        });
        // x passengers from i to i
        // we need some maybe pq and we take off those basically
        // we should do end day to number
        int curr_cnt = 0;
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        for (auto vec : trips) {
            int num_passengers = vec[0];
            int start_day = vec[1];
            int end_day = vec[2];
            if (start_day == end_day) continue;
            while (!pq.empty() && pq.top().first <= start_day) {
                curr_cnt -= pq.top().second;
                pq.pop();
            }
            // now we add this day to it
            pq.push({end_day, num_passengers});
            curr_cnt += num_passengers;
            if (curr_cnt > capacity) return false;
        }
        return true;
    }
};