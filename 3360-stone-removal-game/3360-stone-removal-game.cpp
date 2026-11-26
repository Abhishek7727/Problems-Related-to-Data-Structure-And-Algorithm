class Solution {
public:
    bool canAliceWin(int n) {
        int m = 55 - n;
        int next = round(sqrt(2 * m));
        return next % 2 == 1;
    }
};