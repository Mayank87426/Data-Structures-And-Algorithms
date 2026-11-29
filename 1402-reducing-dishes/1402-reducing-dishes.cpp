class Solution {
public:
    int t[501][501];
    int solve(vector<int>& nums, int i, int time) {
        int n = nums.size();
        if (i == n)
            return 0;
        if(t[i][time]!=-1)return t[i][time];
        if (nums[i] >= 0) {
            return  t[i][time]=time * nums[i] + solve(nums, i + 1, time + 1);
        }
        return t[i][time]=max(nums[i] * time + solve(nums, i + 1, time + 1),
                   solve(nums, i + 1, time));
    }
    int maxSatisfaction(vector<int>& satisfaction) {
        sort(begin(satisfaction), end(satisfaction));
        memset(t,-1,sizeof(t));
        return solve(satisfaction, 0, 1);
    }
};