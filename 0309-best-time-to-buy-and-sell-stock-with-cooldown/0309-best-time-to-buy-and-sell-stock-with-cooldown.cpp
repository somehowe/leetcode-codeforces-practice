class Solution {
public:
    // state = 0 if we don't have any
    // state = 1 if we don't have any but are on cool_down
    // state = 2 if we currently have one
    int dfs(vector<int> &prices, int state, int idx, int purch_price, 
        vector<vector<vector<int>>> &memo) {
        if (idx == prices.size()) return 0;
        if (memo[state][idx][purch_price] != -1) return memo[state][idx][purch_price];
        if (state == 0) {
            // max of buy or not buy
            return memo[state][idx][purch_price] = max(dfs(prices, 2, idx + 1, prices[idx], memo), 
                                          dfs(prices, 0, idx + 1, 0, memo));
        } else if (state == 1) {
            // we can only stay
            return memo[state][idx][purch_price] = dfs(prices, 0, idx + 1, 0, memo);
        } else {
            // we could either sell or keep
            return memo[state][idx][purch_price] = max(prices[idx] - purch_price + 
                                          dfs(prices, 1, idx + 1, 0, memo),
                                          dfs(prices, 2, idx + 1, purch_price, memo));
        }
    }
    int maxProfit(vector<int>& prices) {
        // what is the best we can get at our current state and idx
        vector<vector<vector<int>>> memo(3, vector<vector<int>>(prices.size(), 
            vector<int>(1 + *max_element(prices.begin(), prices.end()), -1)));
        // could either buy or not buy the first stock
        return max(dfs(prices, 0, 1, 0, memo), dfs(prices, 2, 1, prices[0], memo));
    }
};