class Solution {
public:
    using ll=long long;
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<ll> prefix(n), suffix(n);
        int diff = INT_MAX, ans = 0;
        prefix[0] = 1LL*nums[0];
        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i - 1] + nums[i];
        }
        suffix[n - 1] = 1LL*nums[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            suffix[i] = nums[i] + suffix[i + 1];
        }
        for (ll i = 0; i < n; i++) {
            ll prev = prefix[i];
            ll next = i + 1 < n ? suffix[i + 1] : 0;
            ll avg_prev = prev / (i + 1);
            ll avg_next=i==n-1?0:next/(n-i-1);
            ll currDiff = abs(avg_prev - avg_next);
            if (currDiff < diff) {
                diff = currDiff;
                ans = i;
            }
        }
        return ans;
    }
};