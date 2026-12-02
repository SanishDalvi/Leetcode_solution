class Solution {
public:
    int maxLength(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        for (int i = 0; i < n; i++) {
            size_t GCD = nums[i];
            size_t LCM = nums[i];
            size_t prod = nums[i];
            for (int j = i + 1; j < n; j++) {
                prod *= nums[j];
                GCD = gcd(GCD, nums[j]);
                LCM = lcm(LCM, nums[j]);
                if ((prod == GCD * LCM) && (j - i+1) > ans) {
                    ans = j - i+1 ;
                }
            }
        }
        return ans;
    }
    };