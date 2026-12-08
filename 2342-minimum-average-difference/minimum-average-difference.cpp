class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long minDiff = INT_MAX;
        long long sufix = accumulate(nums.begin(), nums.end(), 0LL), prefix = 0;
        int n = nums.size(), ans = 0;
        for (int i = 0; i < n; i++) {
            sufix -= nums[i];
            prefix += nums[i];
            int np = i + 1;
            int ns = n - i - 1;
            int diff = abs((prefix / np) - (ns ? sufix / ns : 0));
            if (minDiff > diff) {
                minDiff = diff;
                ans = i;
            }
        }
        return ans;
    }
};