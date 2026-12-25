
class Solution {
public:
    int flipLights(int n, int presses) {
//bitmask + set 
        if (presses == 0)
            return 1;

        unordered_set<int> st;

        for (int mask = 0; mask < 16; mask++) {

            int cnt = __builtin_popcount(mask);

            // Check whether this combination is reachable
            if (cnt > presses || (presses - cnt) % 2 != 0)
                continue;

            int state = 0;

            // Check first 3 bulbs
            for (int i = 0; i < min(n, 3); i++) {

                int bulb = 1; // Initially ON after encoding

                // Switch 1: Toggle all bulbs
                if (mask & 1)
                    bulb ^= 1;

                // Switch 2: Toggle even positions
                if ((mask & 2) && (i + 1) % 2 == 0)
                    bulb ^= 1;

                // Switch 3: Toggle odd positions
                if ((mask & 4) && (i + 1) % 2 == 1)
                    bulb ^= 1;

                // Switch 4: Positions 1, 4, 7, ...
                if ((mask & 8) && i % 3 == 0)
                    bulb ^= 1;

                state = (state << 1) | bulb;
            }

            st.insert(state);
        }

        return st.size();
    }
};
