class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0;
        int lowest = prices[0];

        for (int i = 1; i < prices.size(); i++) {
            profit =
                ((prices[i] - lowest) > profit) ? prices[i] - lowest : profit;
            lowest = (prices[i] < lowest) ? prices[i] : lowest;
        }
        return profit;
    }
};