class Solution {
public:
    string largestOddNumber(string s) {
        for (int i = s.size() - 1; i >= 0; i--) {
            if ((s[i] - '0') % 2 == 1)
                break;
            s.pop_back();
        }
        return s;
    }
};