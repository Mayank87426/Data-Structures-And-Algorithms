
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1, high = 2e9;

        long long a_b = (1LL * a * b) / gcd(a, b);
        long long b_c = (1LL * b * c) / gcd(b, c);
        long long a_c = (1LL * a * c) / gcd(a, c);

        __int128 a_b_c = (__int128)a_b * c / gcd(a_b, (long long)c);

        auto isFeasible = [&](long long num) {
            __int128 result =
                (num / a) + (num / b) + (num / c)
                - (num / a_b)
                - (num / b_c)
                - (num / a_c)
                + (num / a_b_c);

            return result >= n;
        };

        while (low < high) {
            long long mid = low + (high - low) / 2;

            if (isFeasible(mid)) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }

        return low;
    }
};
