class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        unordered_map<int, int> mp;
        mp.reserve(nums.size() + operations.size());
        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }
        for (const auto& p : operations) {
            int idx = mp[p[0]];
            nums[idx] = p[1];
            mp.erase(p[0]);
            mp[p[1]] = idx;
        }
        return nums;
    }
};