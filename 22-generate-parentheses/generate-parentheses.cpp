class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<vector<string>> dp(n + 1);
        dp[0] = {""};
        for (int j = 1; j <= n; j++) {
            for (int i = 0; i < j; i++) {
                for (string a : dp[i]) {
                    for (string b : dp[j - 1 - i]) {
                        string result = '(' + a + ')' + b;
                        dp[j].push_back(result);
                    }
                }
            }
        }
        return dp[n];
    }
};