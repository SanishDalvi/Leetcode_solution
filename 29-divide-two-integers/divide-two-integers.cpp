class Solution {
public:
    int divide(long long dividend, long long divisor) {
        if (dividend == INT_MIN && divisor == -1)
            return INT_MAX;
        long long ans = 0;
        bool neg = (dividend < 0) != (divisor < 0);
        dividend = abs(dividend);
        divisor = abs(divisor);
        for (int i = 31; i >= 0; i--) {
            if ((divisor << i) <= dividend) {
                dividend = dividend - (divisor << i);
                ans = ans + (1LL << i);
            }
        }
        if (neg) {
            ans = -ans;
        }
        return (int)ans;
    }
};