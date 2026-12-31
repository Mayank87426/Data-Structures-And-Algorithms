class Solution {
public:
    int t[2001][2001];
    bool isPalindrome(string& s, int i, int j) {
        while (i < j) {
            if (s[i] != s[j])
                return false;
            i++;
            j--;
        }
        return true;
    }
    bool solve(string& s, int i, int count) {
        if(count>3)return t[i][count]=false;
        if (i == s.length())
            return count == 3;
        if(t[i][count]!=-1)return t[i][count];
        for (int j = i; j < s.length(); j++) {
            if(s[i]!=s[j])continue;
            if (isPalindrome(s, i, j) && solve(s, j + 1, count + 1))
                return t[i][count] = true;
        }
        return t[i][count] = false;
    }
    bool checkPartitioning(string &s) { 
        memset(t,-1,sizeof(t));
        return solve(s, 0, 0); }
};