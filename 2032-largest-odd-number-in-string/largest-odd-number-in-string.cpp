class Solution {
public:
    string largestOddNumber(string s) {
        int end=-1;
        for (int i = s.size() - 1; i >= 0; i--) {
            if ((s[i] - '0') % 2 == 1){
                end=i;
                break;
            }
        }
        return end==-1? "":s.substr(0,end+1);
    }
};