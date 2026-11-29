class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        // will map distance to the nubmer
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> min_heap;
        for (int i : arr) min_heap.push({abs(x - i), i});
        vector<int> output(k);
        for (int i = 0; i < k; ++i) {
            output[i] = min_heap.top().second;
            min_heap.pop();
        }
        sort(output.begin(), output.end());
        return output;
    }
};