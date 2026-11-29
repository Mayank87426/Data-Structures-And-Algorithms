class Solution {
public:
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        int n = days.size();

        vector<vector<int>> dp(n + 1, vector<int>(400, 0));

        for (int i = n - 1; i >= 0; i--) {
            for (int day = 0; day <= 365; day++) {

                if (day >= days[i]) {
                    dp[i][day] = dp[i + 1][day];
                }
                else {
                    dp[i][day] = min({
                        costs[0] + dp[i + 1][days[i]],
                        costs[1] + dp[i + 1][days[i] + 6],
                        costs[2] + dp[i + 1][days[i] + 29]
                    });
                }
            }
        }

        return dp[0][0];
    }
};