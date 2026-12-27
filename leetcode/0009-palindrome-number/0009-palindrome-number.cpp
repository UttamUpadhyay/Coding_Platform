class Solution {
public:
    bool isPalindrome(int x) {
        int ans = x;
        long num = 0;
      if (x  < 0) {
        return false;
      }
      else {
        while (x != 0) {
            int r = x % 10;
            num = r + num * 10;
            x /=10;
        }
      }
      return num == ans;
      
    }
};