class Solution {
public:
    bool checkString(string s) {
        if (s.length() <= 0) return false;

        for (int i = 1; i < s.length() ; i++) {
            if (s[i] == 'a' && s[i-1] == 'b') {
                return false;
            }
        }

        return true;
    }
};