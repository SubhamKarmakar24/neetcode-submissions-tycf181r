class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int purchase = 0, sell = 1;
        int profit = 0;
        
        while (sell < prices.size()) {
            int diff = prices[sell] - prices[purchase];
            if (diff > 0) {
                profit += diff;
            }
            purchase = sell;
            sell++;
        }

        return profit;
    }
};