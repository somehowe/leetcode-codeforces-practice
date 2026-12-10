class SeatManager {
    // we need a min-heap
    priority_queue<int, vector<int>, greater<int>> pq;
    vector<int> one_to_n(int n) {
        vector<int> nums(n);
        for (int i = 0; i < nums.size(); ++i) {
            nums[i] = i + 1;
        }
        return nums;
    }
public:
    SeatManager(int n): pq{{}, one_to_n(n)} {}
    
    int reserve() {
        int top = pq.top();
        pq.pop();
        return top;
    }
    
    void unreserve(int seatNumber) {
        pq.push(seatNumber);
    }
};

/**
 * Your SeatManager object will be instantiated and called as such:
 * SeatManager* obj = new SeatManager(n);
 * int param_1 = obj->reserve();
 * obj->unreserve(seatNumber);
 */