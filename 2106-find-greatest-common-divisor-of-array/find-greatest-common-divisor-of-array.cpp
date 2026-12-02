class Solution {
public:
    int findGCD(vector<int>& nums) {
        int n = nums.size();
        int ma = INT_MIN;
        int mi = INT_MAX;
        for (int i = 0; i < n; i++) {
            ma = max(ma, nums[i]);
            mi = min(mi, nums[i]);
        }
        return gcd(mi, ma);
    }
};