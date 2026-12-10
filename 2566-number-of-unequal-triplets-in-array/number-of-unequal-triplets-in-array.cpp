class Solution {
public:
    int unequalTriplets(vector<int>& nums) {
        vector<int> freq(1001, 0);
        for (const int i : nums) {
            freq[i]++;
        }
        int left = 0, ans = 0, n = nums.size();
        for (const int i : freq) {
            if (i == 0)
                continue;
            int right = n - left - i;
            ans += left * i * right;
            left += i;
        }
        return ans;
    }
};