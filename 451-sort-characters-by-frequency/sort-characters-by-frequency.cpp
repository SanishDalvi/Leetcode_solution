class Solution {
public:
    string frequencySort(string s) {
        string ans;
        vector<int> A(75, 0);

        for (int i = 0; i < s.size(); i++) {
            A[s[i] - '0']++;
        }

        while (ans.size() < s.size()) {
            int maxidx = -1;

            for (int i = 0; i < 75; i++) {
                if (A[i] > 0 && (maxidx == -1 || A[i] > A[maxidx])) {
                    maxidx = i;
                }
            }

            ans.append(A[maxidx], maxidx + '0');
            A[maxidx] = 0;
        }

        return ans;
    }
};