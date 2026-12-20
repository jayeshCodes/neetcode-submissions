class Solution {
   public:
    int maxProfit(vector<int>& prices) {
        if (prices.size() <= 0) return 0;
        int i = 0, j = i + 1, profit = 0, maximumP = 0;
        while (j < prices.size() && i < j) {
            profit = prices[j] - prices[i];
            if (profit < 0) {
                i = j;
                ++j;
                continue;
            }
            maximumP = std::max(maximumP, profit);
            ++j;
        }

        return maximumP;
    }
};
