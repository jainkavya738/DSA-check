class Solution {
public:
    // int f(int i, int j, vector<vector<int>>& triangle, vector<vector<int>>& dp){
    //     if(i == 0) return triangle[0][0];
    //     if(j > i || j < 0) return 1e9;

    //     if(dp[i][j] != -1) return dp[i][j];

    //     return dp[i][j] = min(f(i-1, j, triangle, dp), f(i-1, j-1, triangle, dp)) + triangle[i][j];
    // }

    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();

        vector<int> dp(n, 0);
        for(int j = 0; j < n; j++) dp[j] = triangle[n-1][j];

        for(int i = (n-2); i >= 0; i--){
            vector<int> curr(n, 0);
            for(int j = i; j >= 0; j--){
                int down = triangle[i][j] + dp[j];
                int right = triangle[i][j] + dp[j+1];

                curr[j] = min(down, right);
            }

            dp = curr;
        }

        return dp[0];
    }
};