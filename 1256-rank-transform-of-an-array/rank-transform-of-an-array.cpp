class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<int> nums = arr;
        sort(nums.begin(), nums.end());
        unordered_map<int, int> m;
        int rank = 0;
        for (int i : nums) {
            if (!m.count(i)) {
                m[i] = ++rank;
            }
        }
        for (int& i : arr) {
            i = m[i];
        }
        return arr;
    }
};