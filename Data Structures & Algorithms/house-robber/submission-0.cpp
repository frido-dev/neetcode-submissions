class Solution {
public:
    int solve(vector<int>& dp, vector<int>& nums, int n) {
        if (n >= nums.size()) {
            return 0;
        }

        if (dp[n] != -1) {
            return dp[n];
        }

        int maxVal = max(nums[n] + solve(dp, nums, n+2), solve(dp, nums, n+1));

        dp[n] = maxVal;

        return maxVal;
    }

    int rob(vector<int>& nums) {
        int n = nums.size();
        
        if (n == 1) {
            return nums[0];
        }

        if (n == 2) {
            return max(nums[0], nums[1]);
        }

        vector<int> dp = vector<int>(n, -1);

        int maxVal = max(solve(dp, nums, 0), solve(dp, nums, 1));

        return  maxVal;
    }
};
