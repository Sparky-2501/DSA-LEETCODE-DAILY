class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();
        if (n > m) return false;

        int p0 = 0, p1 = 0;

        for (char ch : t) {

            //max 1 replacement
            if (p1 < n && s[p1] == ch) {
                p1++;
            }

            //replacement
            if (p0 < n) {
                p1 = max(p1, p0 + 1);
            }

            //without replacement
            if (p0 < n && s[p0] == ch) {
                p0++;
            }

            if (p1 == n) return true;
        }

        return p1 == n;
    }
};