class Solution {
public:
    int nthUglyNumber(long long n, long long a, long long b, long long c) {
        long long ab = lcm(a, b);
        long long bc = lcm(b, c);
        long long ac = lcm(a, c);
        long long abc = lcm(ab, c);

        long long st = 1;
        long long end = n * min(a, min(b, c));

        while (st < end) {
            long long mid = st + (end - st) / 2;
            long long count = mid / a + mid / b + mid / c - mid / ab -
                              mid / bc - mid / ac + mid / abc;
            if (count >= n) {
                end = mid;
            } else {
                st = mid + 1;
            }
        }

        return (int)st;
    }
};