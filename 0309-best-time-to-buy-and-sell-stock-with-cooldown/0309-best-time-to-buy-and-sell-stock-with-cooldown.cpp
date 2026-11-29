class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy = -prices[0];
        int sell = INT_MIN; // not possible to sell yet
        int ready = 0; // after cool down
        for (int i = 1; i < prices.size(); ++i) {
            // we can either keep what we have bought or we can buy it from whatever our
            // ready total is which has the cooldown built in
            int nextBuy = max(buy, ready - prices[i]);
            // sell what we currently have
            int nextSell = buy + prices[i];
            // our current is still ready, and now for our next turn our sell will have gone
            // through the one turn cool down.
            int nextReady = max(ready, sell);
            buy = nextBuy;
            sell = nextSell;
            ready = nextReady;
        }
        return max(sell, ready);
    }
};