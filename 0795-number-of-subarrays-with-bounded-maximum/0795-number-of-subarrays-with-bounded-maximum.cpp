class Solution {
public:
    int countAtMost(vector<int>& nums, int bound) {
        int count = 0;
        int len = 0;

        for (int x : nums) {
            if (x <= bound) {
                len++;
            } else {
                len = 0;
            }

            count += len;
        }

        return count;
    }

    int numSubarrayBoundedMax(vector<int>& nums, int left, int right) {
        return countAtMost(nums, right) - countAtMost(nums, left - 1);
    }
};