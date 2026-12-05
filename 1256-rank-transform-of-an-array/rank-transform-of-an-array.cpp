class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<int> nums = arr;
        sort(nums.begin(), nums.end());
        unordered_map<int, int> m;
        int rank = 1;
        for (int i : nums) {
            if (m.find(i) == m.end()) {
                m[i] = rank++;
            }
        }
        for (int i = 0; i < arr.size(); i++) {
            arr[i] = m[arr[i]];
        }
        return arr;
    }
};