class Solution {
public:
    int arithmeticTriplets(vector<int>& nums, int diff) {
        bool seen[201] = {false};
        int ans = 0;
        for (const int x : nums) {
            seen[x] = true;
        }
        for (const int x : nums) {
            if (x + 2 * diff <= 200 && seen[x + diff] && seen[x + (2 * diff)]) {
                ans++;
            }
        }
        return ans;
    }
};