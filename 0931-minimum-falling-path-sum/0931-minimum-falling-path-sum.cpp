class Solution {
public:
    int f(int i, int j, int n, vector<vector<int>>& mat, vector<vector<int>>& dp){
        if (i == 0) return mat[0][j];

        if(dp[i][j] != INT_MIN) return dp[i][j];

        return dp[i][j] = (min(f(i-1, j, n, mat, dp), min((j > 0)?f(i-1, j-1, n, mat, dp):(int)1e9, (j < n-1)?f(i-1, j+1, n, mat, dp):(int)1e9)) + mat[i][j]);
    }

    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();

        vector<vector<int>> dp(n, vector<int> (n, INT_MIN));

        int ans = INT_MAX;
        for(int j = 0; j < n; j++) ans = min(ans, f(n-1, j, n, matrix, dp));

        return ans;
    }
};