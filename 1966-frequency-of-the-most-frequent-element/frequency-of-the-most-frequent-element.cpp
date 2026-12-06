class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        long long sum = 0;
        int l = 0, ans = 1,n=nums.size();
        for (int r = 0; r < n; r++) {
            sum += nums[r];
            while (1LL * nums[r] * (r - l + 1)> k + sum) {
                sum -= nums[l++];
            }
            ans = max(ans, r - l + 1);
        }
        return ans;
    }
};