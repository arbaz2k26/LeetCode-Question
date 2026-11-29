class Solution {
public:
    bool checkString(string s) {
        int count = 0;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == 'a') {
                if (i != count) return false;  
                count++;
            }
        }
        return true;
    }
};