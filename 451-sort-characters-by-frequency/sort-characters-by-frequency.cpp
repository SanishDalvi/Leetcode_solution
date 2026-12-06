class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> mp;
        for (char ch : s) {
            mp[ch]++;
        }

        vector<vector<char>> bucket(s.size() + 1);
        for (auto& p : mp) {
            bucket[p.second].push_back(p.first);
        }
        string ans = "";
        for (int i = s.size(); i >= 1; i--) {
            for (char c : bucket[i]) {
                ans += string(i, c);
            }
        }
        return ans;
    }
};