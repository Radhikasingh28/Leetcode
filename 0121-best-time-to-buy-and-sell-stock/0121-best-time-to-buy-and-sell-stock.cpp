class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mini = INT_MAX;
        int profit = 0;
        for (int i = 0; i < prices.size(); i++) {
            if (mini > prices[i]) {
                mini = prices[i];
            }

            int currpr = prices[i] - mini;
            if (currpr > profit) {
                profit = currpr;
            }
        }
        return profit;
    }
};