class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            while (nums[i] <= n && nums[i] > 0 &&
                   nums[i] != nums[nums[i] - 1]) {
                swap(nums[i], nums[nums[i] - 1]);
            }
        }
        int ans = 0;
        while (ans < n && nums[ans] == ans + 1) {
            ans++;
        }
        return ans + 1;
    }
};