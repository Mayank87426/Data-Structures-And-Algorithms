
class Solution {
public:
    int hammingDistance(string& s, string& t) {
        if (s.length() != t.length())
            return 0;

        int count = 0;
        for (int i = 0; i < s.length(); i++) {
            count += (s[i] != t[i]);
        }
        return count;
    }

    bool check(int x, int y, vector<string>& words,
               vector<int>& groups) {
        return groups[x] != groups[y] &&
               hammingDistance(words[x], words[y]) == 1;
    }

    vector<string> getWordsInLongestSubsequence(
        vector<string>& words, vector<int>& groups) {

        int n = words.size();

        vector<int> dp(n, 1), parent(n);

        for (int i = 0; i < n; i++) {
            parent[i] = i;

            for (int j = 0; j < i; j++) {
                if (check(i, j, words, groups) &&
                    dp[j] + 1 > dp[i]) {

                    dp[i] = dp[j] + 1;
                    parent[i] = j;
                }
            }
        }

        int idx = max_element(dp.begin(), dp.end()) - dp.begin();

        vector<string> lis;

        while (parent[idx] != idx) {
            lis.push_back(words[idx]);
            idx = parent[idx];
        }

        lis.push_back(words[idx]);

        reverse(lis.begin(), lis.end());

        return lis;
    }
};
