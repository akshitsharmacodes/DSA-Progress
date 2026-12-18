class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> P(n + 1, 0), C(n + 1, 0);
        for (int i = 0; i < n; i++) { P[i + 1] = P[i] + nums[i]; C[i + 1] = C[i] + cost[i]; }
        vector<long long> dp(n + 1, LLONG_MAX);
        dp[0] = 0;
        for (int j = 1; j <= n; j++)
            for (int i = 0; i < j; i++)
                dp[j] = min(dp[j], dp[i] + P[j] * (C[j] - C[i]) + (long long)k * (C[n] - C[i]));
        return dp[n];
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna