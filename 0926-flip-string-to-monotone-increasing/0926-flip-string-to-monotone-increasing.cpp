class Solution {
public:
    int minFlipsMonoIncr(string s) {
        int n = s.length();
        int o = 0, f = 0;
        for (auto x : s) {
            if (x - '0')
                o++;
            else
                f = min(f + 1, o);
        }
        return f;
    }
};