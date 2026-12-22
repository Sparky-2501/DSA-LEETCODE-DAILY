class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;

        for (char c : s) {
            freq[c]++;
        }

        if (freq.size() <= k) return 0;
        vector<int> v;

        for (auto it : freq) {
            v.push_back(it.second);
        }

        sort(v.begin(), v.end());

        int deletions = 0;
        int remove = freq.size() - k;

        for (int i = 0; i < remove; i++) {
            deletions += v[i];
        }
        return deletions;
    }
};