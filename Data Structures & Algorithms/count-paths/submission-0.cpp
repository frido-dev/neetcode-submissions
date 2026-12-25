class Solution {
public:
    int solve(int m, int n, int i, int j, vector<vector<int>> &dp) {
        if (i == m && j == n) {
            return 1;
        }

        if (i > m || j > n) {
            return 0;
        }

        if (dp[i][j] != -1) return dp[i][j];

        int ways = 0;
        if (i < m && j < n) {
            ways+= solve(m, n, i+1, j,dp) + solve(m, n, i, j+1,dp);
        } else if ((i == m && j < n) || (i < m && j == n)) {
            ways++;
        }

        dp[i][j] = ways;
        return ways;
    }
    int uniquePaths(int m, int n) {
        if (m == 1 || n == 1) {
            return 1;
        }
        int i = 1;
        int j = 1;
        vector<vector<int>> dp(m+1, vector<int>(n+1, -1));
        int ways = solve(m, n, i+1, j, dp) + solve(m, n, i, j+1, dp);
        return ways;
    }
};
