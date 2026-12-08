class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        set<pair<long long, int>> s;
        long long sufix = 0, prefix = 0;
        int n=nums.size();
        for (int i : nums) {
            sufix += i;
        }
        for (int i = 0; i < n; i++) {
            sufix -= nums[i];
            prefix += nums[i];
            long long  a = prefix / (i + 1);
            long long  b = n - i - 1 == 0 ? 0 : sufix / (n - 1 - i);
            long long  diff = abs(a - b);
            s.insert({diff, i});
        }
        return (*s.begin()).second;
    }
};