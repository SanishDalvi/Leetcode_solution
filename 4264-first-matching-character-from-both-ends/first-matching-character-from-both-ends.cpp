class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size() - 1;
        int i = 0;
        while (i <= n && s[i] != s[n]) {
            i++;
            n--;
        }
        if (i <= n)
            return i;
        return -1;
    }
};