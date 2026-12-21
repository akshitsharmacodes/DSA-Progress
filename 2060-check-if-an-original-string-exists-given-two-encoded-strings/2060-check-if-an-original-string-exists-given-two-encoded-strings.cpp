class Solution {
    string a, b; int n, m;
    static const int OFF = 1000, W = 2001;
    vector<signed char> memo;
    bool dfs(int i, int j, int d) {
        // d = (chars consumed by s1) - (chars consumed by s2)
        if (i == n && j == m) return d == 0;
        signed char &mm = memo[(i * (m + 1) + j) * W + d + OFF];
        if (mm != -1) return mm;
        bool res = false;
        if (d <= 0 && i < n && isdigit(a[i])) {
            int v = 0;
            for (int k = i; k < n && isdigit(a[k]) && !res; ++k) {
                v = v * 10 + (a[k] - '0');
                res = dfs(k + 1, j, d + v);
            }
        } else if (d >= 0 && j < m && isdigit(b[j])) {
            int v = 0;
            for (int k = j; k < m && isdigit(b[k]) && !res; ++k) {
                v = v * 10 + (b[k] - '0');
                res = dfs(i, k + 1, d - v);
            }
        } else if (d == 0) {
            res = i < n && j < m && a[i] == b[j] && dfs(i + 1, j + 1, 0);
        } else if (d > 0) {
            res = j < m && dfs(i, j + 1, d - 1);   // b[j] is a letter here
        } else {
            res = i < n && dfs(i + 1, j, d + 1);   // a[i] is a letter here
        }
        return mm = res;
    }
public:
    bool possiblyEquals(string s1, string s2) {
        a = s1; b = s2; n = a.size(); m = b.size();
        memo.assign((n + 1) * (m + 1) * W, -1);
        return dfs(0, 0, 0);
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna