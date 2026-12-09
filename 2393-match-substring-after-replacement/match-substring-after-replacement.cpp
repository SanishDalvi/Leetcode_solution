
class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {

        unordered_map<char, unordered_set<char>> mp;

        for (auto &p : mappings) {
            mp[p[0]].insert(p[1]);
        }

        int n = s.size();
        int m = sub.size();

        for (int i = 0; i <= n - m; i++) {
            bool match = true;

            for (int j = 0; j < m; j++) {

                if (s[i + j] == sub[j]) {
                    continue;
                }

                if (mp[sub[j]].find(s[i + j]) == mp[sub[j]].end()) {
                    match = false;
                    break;
                }
            }

            if (match) return true;
        }

        return false;
    }
};
