class Solution {
public:
    int secondHighest(string s) {
        int firstMax = -1, secondMax = -1;
        for (auto c : s) {
            int a = c - '0';
            if (a >= 0 && a <= 9) {
                if (a > firstMax) {
                    secondMax = firstMax;
                    firstMax = max(firstMax, a);
                    
                } else if (a > secondMax&&a<firstMax) {
                    cout<<a<<endl;
                    secondMax = a;
                }
            }
        }
        return secondMax==firstMax?-1:secondMax;
    }
};