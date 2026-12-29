class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

        int size = 1 << n;

        vector<int> need(n, 0);

        for (int i = 0; i < edges.size(); i++) {
            int u = edges[i][0];
            int v = edges[i][1];

            need[v] |= (1 << u);
        }

        vector<int> dp(size, -1);
        dp[0] = 0;

        for (int mask = 0; mask < size; mask++) {

            if (dp[mask] == -1) {
                continue;
            }

            int cnt = __builtin_popcount(mask);

            for (int i = 0; i < n; i++) {

                if (mask & (1 << i)) {
                    continue;
                }

                if ((mask & need[i]) == need[i]) {

                    int newMask = mask | (1 << i);

                    int profit = dp[mask] + score[i] * (cnt + 1);

                    dp[newMask] = max(dp[newMask], profit);
                }
            }
        }

        return dp[size - 1];
    }
};
