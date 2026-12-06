class Solution {
public:
    bool rotateString(string s, string goal) {
        if(s.size() != goal.size())
        return false;
        string dbstr = s+s;
        return dbstr.find(goal) < dbstr.length();
    }
};