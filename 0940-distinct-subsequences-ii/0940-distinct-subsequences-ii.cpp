class Solution {
public:
    int distinctSubseqII(string s) {
        const int MOD = 1e9 + 7;
        int n = s.size();

        if (n == 0) return 0;

        vector<long long> dp(n);
        unordered_map<char, int> last;

        dp[0] = 1;
        last[s[0]] = 0;

        for (int i = 1; i < n; i++) {
            dp[i] = (2 * dp[i - 1] + 1) % MOD;

            if (last.count(s[i])) {
                int j = last[s[i]];
                if (j > 0) {
                    dp[i] = (dp[i] - dp[j - 1] - 1 + MOD) % MOD;
                } else {
                    dp[i] = (dp[i] - 1 + MOD) % MOD;
                }
            }

            last[s[i]] = i;
        }

        return dp[n - 1];
    }
};