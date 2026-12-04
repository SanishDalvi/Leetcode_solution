class Solution {
private: 
    int expand(string s, int st, int end) {
        while (st >= 0 && end < s.length() && s[st] == s[end]) {
            st--;
            end++;
        }
        return end - st - 1;
    }

public:
    string longestPalindrome(string s) {
        int st = 0, end = 0;
        int n = s.size();
        for (int i = 0; i < n; i++) {
            int len = max(expand(s, i, i), expand(s, i, i + 1));
            if (len > end - st + 1) {
                st = i - (len - 1) / 2;
                end = i + (len / 2);
            }
        }
        return s.substr(st, end-st+1);
    }
};