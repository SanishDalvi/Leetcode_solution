class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long minDiff = INT_MAX;
        long long sufix = 0, prefix = 0;
        int n = nums.size(), ans = 0;
        for (int i : nums) {
            sufix += i;
        }
        for (int i = 0; i < n; i++) {
            sufix -= nums[i];
            prefix += nums[i];
            int diff = abs(
                prefix / (i + 1) - ((n - i - 1 == 0 )? 0 : sufix / (n - 1 - i)));
            if (minDiff > diff) {
                minDiff = diff;
                ans = i;
            }
        }
        return ans;
    }
};