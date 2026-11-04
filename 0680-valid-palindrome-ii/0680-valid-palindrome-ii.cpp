class Solution {
public:
    bool Palindromehelper(int i, int j, const string& s) {
        while (i < j) {
            if (s[i] != s[j]) return false;
            i++;
            j--;
        }
        return true;
    }

    bool validPalindrome(string s) {
        int i = 0, j = s.size() - 1;
        while (i < j) {
            if (s[i] != s[j]) {
                return Palindromehelper(i + 1, j, s) || Palindromehelper(i, j - 1, s);
            }
            i++;
            j--;
        }
        return true;
    }
};