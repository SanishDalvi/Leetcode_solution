class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long mn1 = 0, mn2 = 0;

        for (long long x : nums) {
            x = abs(x);
            if (x > mn1) {
                mn2 = mn1;
                mn1 = x;
            } else if (x > mn2) {
                mn2 = x;
            }
        }

        return mn1 * mn2 * 100000;
    }
};