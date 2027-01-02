class Solution {
public:
    int findMaxForm(vector<string>& strs, int m, int n) {
        int s = strs.size();
        vector<vector<int>> countChar(s, vector<int>(2, 0));
        for (int i = 0; i < s; i++) {
            string str = strs[i];
            int c = count(str.begin(), str.end(), '0');
            countChar[i][0] = c;
            countChar[i][1] = str.length() - c;
        }
        int dp[s + 1][n + 1][m + 1];
        memset(dp, INT_MIN, sizeof(dp));
        for (int i = 0; i <= n; i++) {
            for (int j = 0; j <= m; j++) {
                dp[s][i][j] = 0;
            }
        }
        for (int i = s - 1; i >= 0; i--) {
            int zeros = countChar[i][0], ones = countChar          [i][1];
            for (int j = 0; j <= n; j++) {
                for (int k = 0; k <= m; k++) {
                    dp[i][j][k] = max(dp[i][j][k], dp[i + 1][j][k]);
                    if (j >= ones && k >= zeros) {
                        dp[i][j][k] =
                            max(dp[i][j][k],1+ dp[i + 1][j - ones][k - zeros]);
                    }
                }
            }
        }
        return dp[0][n][m];
    }
};