class Solution {
public:
    void helper(vector<int>& candidates, int idx, int need, vector<int>& curr,
                int n, vector<vector<int>>& ans) {
        if (need == 0) {
            ans.push_back(curr);
            return;
        }
        if (idx >= n || need < 0)
            return;
        // option 1: Include
        curr.push_back(candidates[idx]);
        helper(candidates, idx + 1, need - candidates[idx], curr, n, ans);
        curr.pop_back();

        // option 2: Exclude
        int next = idx + 1;
        while (next < n && candidates[next] == candidates[idx])
            next++;
        helper(candidates, next, need, curr, n, ans);
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> curr;
        int n = candidates.size();
        sort(candidates.begin(),candidates.end());
        helper(candidates, 0, target, curr, n, ans);
        return ans;
    }
};