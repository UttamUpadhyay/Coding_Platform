class Solution {
public:
    int titleToNumber(string columnTitle) {
        int n = 0;
        for (int i = 0; i < columnTitle.size(); i++) {
            int x = 1 + columnTitle[i] - 'A';
            n =  x + n * 26;
        }

        return n;
    }
};