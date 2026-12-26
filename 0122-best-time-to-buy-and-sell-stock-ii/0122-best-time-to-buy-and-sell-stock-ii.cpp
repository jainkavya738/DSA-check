class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size(), profit = 0;
        for(int i = 0; i < n; i++){
            int j = i + 1;

            while(j < n && prices[j-1] < prices[j]) j++;

            if(j > i) j--;
            profit += (prices[j] - prices[i]);
            // cout<<profit<<" ";

            i = j;
        }

        return profit;
    }
};