class Solution {
public:
    using ll = long long;
    ll m = 1000000007;
    ll binPow(ll a, ll b, ll mod) {
        ll ans = 1;
        a %= mod;

        while (b > 0) {
            if (b & 1) {
                ans = (ans * a) % mod;
            }

            a = (a * a) % mod;
            b >>= 1;
        }

        return ans;
    }
    int countGoodNumbers(long long n) {
        long long e = (n + 1) / 2, o = n / 2;
        ll a = binPow(5, e,m) % m;
        ll b = binPow(4, o,m) % m;
        return (a * b) % m;
    }
};