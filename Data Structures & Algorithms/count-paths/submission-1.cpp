class Solution {
public:
    int finalAns(int i, int j, vector<vector<int>> &dp){
        if(i<0 || j<0)return 0;
        if(i==0 && j==0) return dp[i][j] = 1;
        else if(dp[i][j]!=-1) return dp[i][j];
        else return dp[i][j] = finalAns(i-1, j, dp) + finalAns(i, j-1, dp);
    }
    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m, vector<int>(n, -1));
        return finalAns(m-1, n-1, dp);
    }
};
