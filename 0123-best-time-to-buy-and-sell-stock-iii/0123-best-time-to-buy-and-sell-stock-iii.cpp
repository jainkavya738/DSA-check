class Solution {
public:
    // int f(int i, int buy, int cap, vector<int>& prices, int n, vector<vector<vector<int>>>& dp){
    //     if(i == n) return 0;
    //     if(cap == 0) return 0;

    //     if(dp[i][buy][cap] != -1) return dp[i][buy][cap];

        // if(buy) return dp[i][buy][cap] = max((-prices[i] + f(i+1, 0, cap, prices, n, dp)), f(i+1, 1, cap, prices, n, dp));
        // else return dp[i][buy][cap] = max((prices[i] + f(i+1, 1, cap-1, prices, n, dp)), f(i+1, 0, cap, prices, n, dp));
    // }

    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<int>> after(2, vector<int> (3, 0)), curr(2, vector<int> (3, 0));

        // return f(0, 1, 2, prices, n, dp);

        //base case: (i == n) || (cap == 0)

        for(int i = (n-1); i >= 0; i--){
            for(int buy = 0; buy <= 1; buy++){
                for(int cap = 1; cap <= 2; cap++){
                    if(buy) curr[buy][cap] = max((-prices[i] + after[0][cap]), after[1][cap]);
                    else curr[buy][cap] = max((prices[i] + after[1][cap-1]), after[0][cap]);
                }
            }

            after = curr;
        }

        return after[1][2];
    }
};