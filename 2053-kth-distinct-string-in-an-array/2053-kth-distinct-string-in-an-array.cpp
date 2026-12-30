class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        //counting frequency - traverse array until freq ==1 - k-- - k==0 return
        unordered_map<string, int> freq;

        for (string& s : arr) {
            freq[s]++;
        }

        for (string& s : arr) {
            if (freq[s] == 1) {
                k--;

                if (k == 0) {
                    return s;
                }
            }
        }
        return "";
    }
};