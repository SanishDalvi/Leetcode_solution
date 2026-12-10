class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        const int n = nums.size();
        static int pos[1000001];
        for (int i = 0; i < n; i++) {
            pos[nums[i]] = i;
        }
        for (const auto& op : operations) {
            nums[pos[op[0]]] = op[1];
            pos[op[1]] = pos[op[0]];
        }
        return nums;
    }
};