class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        const int M = 1500;
        vector<int> freq(M + 1, 0), mult(M + 1, 0);
        int minp = INT_MAX;
        for (auto& it : items) { freq[it[0]]++; minp = min(minp, it[1]); }
        for (int f = 1; f <= M; ++f) {
            if (!freq[f]) continue;
            int s = 0;
            for (int g = f; g <= M; g += f) s += freq[g];
            mult[f] = s;
        }
        // dp[c] = max value of activated set with total cost <= c
        vector<int> dp(budget + 1, 0);
        for (auto& it : items) {
            int p = it[1], v = mult[it[0]]; // 1 bought + (mult-1) free
            for (int c = budget; c >= p; --c)
                dp[c] = max(dp[c], dp[c - p] + v);
        }
        int ans = 0;
        for (int c = 0; c <= budget; ++c)
            ans = max(ans, dp[c] + (budget - c) / minp);
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna