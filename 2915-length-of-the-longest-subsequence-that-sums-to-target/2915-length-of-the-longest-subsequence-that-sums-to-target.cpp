class Solution {
public:
    int lengthOfLongestSubsequence(vector<int>& nums, int target) {
        int n = nums.size();
        vector<vector<int>> dp(n + 1, vector<int>(target + 1, INT_MIN));
        dp[n][0] = 0;
        for (int i = n - 1; i >= 0; i--) {
            for (int t = 0; t <= target; t++) {
                dp[i][t] = max(dp[i][t], dp[i + 1][t]);
                if (nums[i] <= t) {
                    dp[i][t] = max(dp[i][t], 1 + dp[i + 1][t - nums[i]]);
                }
            }
        }
        return dp[0][target]<0?-1:dp[0][target];
    }
};
