class Solution {
public:
    vector<int> resultsArray(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> ans;
        for (int i = 0; i <= n - k; i++) {
            bool f = true;
            int mx = nums[i];
            for (int j = i; j < i + k; j++) {
                if (j > i && nums[j] != nums[j - 1] + 1) {
                    f = false;
                    break;
                }
                mx = max(mx, nums[j]);
            }
            if (f)
                ans.push_back(mx);
            else
                ans.push_back(-1);
        }
        return ans;
    }
};