class Solution {
private:
    vector<int> dp;
public:

    Solution() : dp(46, -1) {}

    int climbStairs(int n) {
        if (n == 0) return 1;

        if(dp[n] != -1) return dp[n];

        int total = 0;
        
        if (n >= 2) {
            if (dp[n-2]!= -1) {
                total+= dp[n-2];
            } else {
                dp[n-2] = climbStairs(n-2);
                total+= dp[n-2];
            }

            if (dp[n-1] != -1) {
                total+= dp[n-1];
            } else {
                dp[n-1] = climbStairs(n-1);
                total+= dp[n-1];
            }
        } else {
            if (dp[n-1] != -1) {
                total+= dp[n-1];
            } else {
                dp[n-1] = climbStairs(n-1);
                total+= dp[n-1];
            }
        }

        return total;
    }
};
