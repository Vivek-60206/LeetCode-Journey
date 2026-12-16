class Solution {
public:
    double myPow(double x, int n) {
        long long N = n;
        bool isNeg = N < 0;
        if (isNeg) N = -N;

        long double base = x;
        long double ans = 1.0;

        while (N > 0) {
            if (N % 2 == 1) {
                ans *= base;
            }
            base *= base;
            N /= 2;
        }

        return isNeg ? 1.0 / ans : ans;
    }
};
