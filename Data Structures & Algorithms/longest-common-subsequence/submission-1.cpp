class Solution {
public:
    int solve(string text1, string text2, int m, int n, vector<vector<int>> &dp) {
        if (m == 0 || n == 0) return 0;

        if (dp[m][n] != -1) return dp[m][n];

        int length = 0;
        if (text1[m-1] == text2[n-1]) {
            length+= 1 + solve(text1, text2, m-1, n-1, dp); 
        } else {
            length+= max(solve(text1, text2, m, n-1, dp), solve(text1, text2, m-1, n, dp));
        }

        return dp[m][n] = length;
    }

    int longestCommonSubsequence(string text1, string text2) {
        int m = text1.length();
        int n = text2.length();

        vector<vector<int>> dp(m+1, vector<int>(n+1, -1));
        return solve(text1, text2, m, n, dp);
    }
};
