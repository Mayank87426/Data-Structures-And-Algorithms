class Solution {
public:
    long long bowlSubarrays(vector<int>& nums) {
        int n = nums.size();
        vector<int> NGL(n, -1), NGR(n, n);
        stack<int> st;
        long long count = 0;
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] <= nums[i]) {
                st.pop();
            }
            if (!st.empty())
                NGR[i] = st.top();
            st.push(i);
        }
        while (!st.empty())
            st.pop();
        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.top()] <= nums[i]) {
                st.pop();
            }
            if (!st.empty())
                NGL[i] = st.top();
            st.push(i);
        }

        for (int i = 0; i < n; i++) {
            if (NGL[i] == -1 || i - NGL[i] < 2)
                continue;
            count++;
        }
        for (int i = n - 1; i >= 0; i--) {
            if (NGR[i] == n || NGR[i] - i < 2)
                continue;
            count++;
        }
        return count;
    }
};