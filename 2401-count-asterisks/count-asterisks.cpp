class Solution {
public:
    int countAsterisks(string s) {
        int n = s.size();
        bool count = true;
        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == '|') {
                count = !count;
            } else if (s[i] == '*' && count) {
                ans++;
            }
        }
        return ans;
    }
};