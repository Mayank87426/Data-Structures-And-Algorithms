class Solution {
public:
    long long sumDigitDifferences(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;

        while (nums[0] > 0) {
            int freq[10] = {0};

            for (int i = 0; i < n; i++) {
                freq[nums[i] % 10]++;
                nums[i] /= 10;
            }

            for (int d = 0; d < 10; d++) {
                long long c = freq[d];
                ans += c * (n - c);
            }
        }

        return ans / 2;
    }
};