class Solution {
public:
    long long largestPerimeter(vector<int>& nums) {
        int n = nums.size();
        sort(begin(nums), end(nums), greater<>());
        vector<long long> suffix(n, 0);
        suffix[n - 1] = nums[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            suffix[i] = nums[i] + suffix[i + 1];
        }
        for (int i = 0; i < n; i++) {
            long long rem = suffix[i] - nums[i];
            if (rem > nums[i])
                return suffix[i];
        }
        return -1;
    }
};