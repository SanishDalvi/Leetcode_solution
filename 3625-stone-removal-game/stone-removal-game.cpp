class Solution {
public:
    bool canAliceWin(int n) {
        for (int i = 10; i >= 1; i--) {
            n -= i;
            if (n < 0) {
                return i % 2 == 0 ? false : true;
            }
        }
        return false;
    }
};