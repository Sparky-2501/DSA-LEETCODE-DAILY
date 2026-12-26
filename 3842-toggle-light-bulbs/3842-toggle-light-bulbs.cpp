class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> state(101, 0);
        vector<int> ans;

        // each bulb
        for (int x : bulbs) {
            state[x] ^= 1;
        }

        // collect bulbs that are ON in asc order
        for (int i = 1; i <= 100; i++) {
            if (state[i] == 1) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};