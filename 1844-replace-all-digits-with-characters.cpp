class Solution {
public:
    char shift(char& s, char& x) {
        // char res = "";
        int tmp = s - '0';
        int t1 = x - '0';

        return (tmp + t1) + '0';
    }
    string replaceDigits(string s) {
        for (int i = 1 ; i < s.length() ; i+= 2){ 
            s[i] = shift(s[i-1] , s[i]);
        }
        return s;
    }
};