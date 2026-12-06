class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if (s.size() != t.size())
            return false;
        unordered_map<char, char> m1, m2;
        int n=s.size();
        for (int i = 0; i < n; i++) {
            if (m1.contains(s[i]) && m1[s[i]] != t[i])
                return false;
            if (m2.contains(t[i]) && m2[t[i]] != s[i])
                return false;
            m1[s[i]] = t[i];
            m2[t[i]] = s[i];
        }
        return true;
    }
};