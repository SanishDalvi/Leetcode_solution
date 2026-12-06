class Solution {
public:
    string longestCommonPrefix(vector<string>& s) {
        string ans="";
        sort(s.begin(),s.end());
        string a=s[0];
        string b=s.back();
        int check=min(a.size(),b.size());
        for(int i=0;i<check;i++){
            if(a[i]!=b[i]) break;
            ans+=a[i];
        }
        return ans;
    }
};