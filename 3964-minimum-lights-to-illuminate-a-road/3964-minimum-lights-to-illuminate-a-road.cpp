class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);
        // mark coverage of existing bulbs
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);
                diff[l]++;
                diff[r + 1]--;
            }
        }

        int ans = 0;
        int coverage = 0;
        int i = 0;
        while (i < n) {
            coverage += diff[i];
            if (coverage > 0) {
                i++;
                continue;
            }

            // place bulb as far right as possible
            int pos = min(i + 1, n - 1);
            int l = max(0, pos - 1);
            int r = min(n - 1, pos + 1);

            diff[l]++;
            diff[r + 1]--;
            ans++;
            // recalculate coverage at current position
            coverage++;
            i++;
        }

        return ans;
    }
};