class Solution {
public:
    int maxValidPairSum(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> suffixMax(n);
        suffixMax[n - 1] = nums[n - 1];
        for (int i = n - 2; i >= 0; i--)
            suffixMax[i] = max(suffixMax[i + 1], nums[i]);
        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (i + k < n) {
                ans = max(ans, nums[i] + suffixMax[i + k]);
            }
        }
        return ans;
    }
};