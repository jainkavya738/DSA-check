class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int currBuy = 0, currNotBuy = 0, aheadBuy = 0, aheadNotBuy = 0;

        for(int i = (n-1); i >= 0; i--){
            currBuy = max((aheadNotBuy - prices[i]), aheadBuy);
            currNotBuy = max((aheadBuy + prices[i]), aheadNotBuy);

            aheadBuy = currBuy;
            aheadNotBuy = currNotBuy;
        }

        return aheadBuy;
    }
};