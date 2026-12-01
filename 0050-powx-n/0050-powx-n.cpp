class Solution {
public:
    double myPow(double x, int n) {
       long long exp = n;
        bool neg = false;
        if (exp < 0) {
            neg = true;
            exp = -exp;
        }

        long double base = x;
        long double ans = 1.0L;
        while (exp > 0) {
            if (exp % 2 == 1) {
                ans *= base;
            }
            base *= base;
            exp /= 2;
        }

        if (neg) {
            ans = 1.0L / ans;
        }
        return static_cast<double>(ans);
        
    }
};