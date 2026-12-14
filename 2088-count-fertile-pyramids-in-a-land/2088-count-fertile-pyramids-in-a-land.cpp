class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        auto count = [&](bool down) {
            vector<int> prev(n, 0), cur(n, 0);
            int res = 0;
            for (int k = 0; k < m; ++k) {
                int i = down ? m - 1 - k : k;
                for (int j = 0; j < n; ++j) {
                    if (!grid[i][j]) { cur[j] = 0; continue; }
                    if (k == 0 || j == 0 || j == n - 1) { cur[j] = 1; continue; }
                    cur[j] = min({prev[j - 1], prev[j], prev[j + 1]}) + 1;
                    res += cur[j] - 1;
                }
                swap(prev, cur);
            }
            return res;
        };
        return count(true) + count(false);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna