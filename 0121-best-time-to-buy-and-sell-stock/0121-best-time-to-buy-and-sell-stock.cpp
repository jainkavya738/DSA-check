class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxProfit = 0, mini = prices[0]; 

        for(int i = 1; i < prices.size(); i++){
            int cost = prices[i] - mini;  //sell - buy(minimum pr hi buy krenge iss sell k liye)
            maxProfit = max(maxProfit, cost);

            mini = min(mini, prices[i]);
        }

        return maxProfit;
    }
};