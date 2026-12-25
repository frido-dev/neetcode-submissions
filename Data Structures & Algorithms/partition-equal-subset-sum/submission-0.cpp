class Solution {
public:
    bool findSum(vector<int>& nums, int sum, int n, vector<vector<bool>> &dp) {
        for(int i = 0; i < n+1; i++) {
            dp[i][0] = true;
        }

        for(int i = 1; i < n+1; i++) {
            for (int j = 1; j < sum+1; j++) {
                if (nums[i-1] <= j) {
                    dp[i][j] = dp[i-1][j-nums[i-1]] || dp[i-1][j];
                } else {
                    dp[i][j] = dp[i-1][j];
                }
            }
        }

        return dp[n][sum];
    }

    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int totalSum = 0;

        for (int num : nums) {
            totalSum+= num;
        }

        if (totalSum%2 != 0) {
            return false;
        } else {
            int sum = totalSum/2;
            vector<vector<bool>> dp(n+1, vector<bool>(sum+1, false));
            return findSum(nums, sum, n, dp);
        }
    }
};
