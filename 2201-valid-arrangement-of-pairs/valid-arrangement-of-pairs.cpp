class Solution {
public:
    unordered_map<int, vector<int>> mp;
    unordered_map<int, int> in, out;
    vector<vector<int>> ans;

    void dfs(int st) {
        while (!mp[st].empty()) {
            int next = mp[st].back();
            mp[st].pop_back();
            dfs(next);
            ans.push_back({st, next});
        }
    }

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        for (auto& p : pairs) {
            int u = p[0], v = p[1];
            mp[u].push_back(v);
            out[u]++;
            in[v]++;
        }

        int st = pairs[0][0];
        for (auto& p : pairs) {
            int u = p[0];
            if (out[u] - in[u] == 1) {
                st = u;
                break;
            }
        }
        dfs(st);
        reverse(ans.begin(), ans.end());
        return ans;
    }
};