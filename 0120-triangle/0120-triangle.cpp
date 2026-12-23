class Solution {
public:
    // int f(int i, int j, vector<vector<int>>& triangle, vector<vector<int>>& dp){
    //     if(i == 0) return triangle[0][0];
    //     if(j > i || j < 0) return 1e9;

    //     if(dp[i][j] != -1) return dp[i][j];

    //     return dp[i][j] = min(f(i-1, j, triangle, dp), f(i-1, j-1, triangle, dp)) + triangle[i][j];
    // }

    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size(), ans = INT_MAX;

        vector<vector<int>> dp(n, vector<int> (n, -1));
        for(int j = 0; j < n; j++) dp[n-1][j] = triangle[n-1][j];

        for(int i = (n-2); i >= 0; i--){
            for(int j = i; j >= 0; j--){
                int down = triangle[i][j] + dp[i+1][j];
                int right = triangle[i][j] + dp[i+1][j+1];

                dp[i][j] = min(down, right);
            }
        }

        return dp[0][0];
    }
};