
class Solution {
public:
    long long maxProfit(int n, vector<vector<int>>& edges,
                        vector<int>& score) {

        int N = 1 << n;

        // Prerequisites of every node
        vector<int> pre(n, 0);

        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];

            pre[v] |= (1 << u);
        }

        // dp[mask] = maximum profit for processed nodes in mask
        vector<long long> dp(N, LLONG_MIN);

        dp[0] = 0;

        for (int mask = 0; mask < N; mask++) {

            if (dp[mask] == LLONG_MIN)
                continue;

            int k = __builtin_popcount((unsigned)mask);

            // Try selecting the next node
            for (int i = 0; i < n; i++) {

                // Already processed
                if (mask & (1 << i))
                    continue;

                // Not all prerequisites are processed
                if ((pre[i] & mask) != pre[i])
                    continue;

                int newMask = mask | (1 << i);

                long long profit =
                    dp[mask] + 1LL * score[i] * (k + 1);

                dp[newMask] = max(dp[newMask], profit);
            }
        }
        return dp[N - 1];
    }
};
