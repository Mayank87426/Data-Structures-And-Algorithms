class Solution {
public:
  using ll=long long;
    bool canTransform(vector<int>& source, vector<int>& target) {
        ll sum1 = accumulate(begin(source), end(source), 0LL);
        ll sum2 = accumulate(begin(target), end(target), 0LL);
        int n = source.size();
        bool f = true;
        for (int i = 0; i < n; i++) {
            if (source[i] != target[i])
                f = false;
        }
        if (f)
            return true;
        if(sum1%n!=sum2%n)return false;
        return (sum1 / n) == (sum2 / n);
    }
};