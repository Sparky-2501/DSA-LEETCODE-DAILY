class Solution {
public:
    string resultingString(string s) {
        string st; //push only remaining char

        for (char c : s) {
            
            if (!st.empty() && abs(st.back() - c) == 1 || 
               (!st.empty() && abs(st.back() - c) == 25)) 
            {
                st.pop_back();
            } 
            else{
                st.push_back(c);
            }
        }
        return st;
    }
};