class Solution {
public:
    string replaceDigits(string s) {
        for (int i = 1; i < s.size(); i += 2) {
            s[i] = s[i - 1] + (s[i] - '0');  // a + (int -char)=char  ::  a + '1'
        }
        return s;
    }
};