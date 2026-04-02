class Solution {
public:
    bool validPalindrome(string s) {
        int left = 0, right = s.length() -1;
        while (left<right) {
            if (s[left]==s[right]) {
                left++;
                right--;
            } else {
                string leftPart = s.substr(left, right-left);
                string rightPart = s.substr(left+1, right-left);

                return isPalindrome(leftPart)||isPalindrome(rightPart);
            }
        }
        return true;
    }

    bool isPalindrome(string t) {
        int left = 0, right = t.length() -1;

        while (left<right) {
            if (t[left]!=t[right]) return false;
            left++;
            right--;
        }
        return true;
    }
};