class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string check = "";
        for (string ch : words) {
            check += ch;
            if (check == s) {
                return true;
            }
        }
        return false;
    }
};