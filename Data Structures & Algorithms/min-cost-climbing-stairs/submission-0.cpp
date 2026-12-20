class Solution {
public:
    int solve(vector<int>& dp, vector<int> & cost, int n) {
        if (n == 0) {
            return cost[0];
        }

        if (n == 1) {
            return cost[1];
        }

        if (dp[n] != -1) {
            return dp[n];
        }

        int minCost = min(solve(dp, cost, n-1), solve(dp, cost, n-2));

        dp[n] = minCost + cost[n];
        return dp[n];

    }

    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int> dp = vector<int>(n, -1);
        int minCost = min(solve(dp, cost, n-1), solve(dp, cost, n-2));

        return minCost;
    }
};
