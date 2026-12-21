class Solution {
    string a, b; int n, m;
    static const int OFF = 1000, W = 2001;
    vector<uint64_t> seen; // visited bit; a true result short-circuits all the way up, so visited==false
    bool dfs(int i, int j, int d) {
        // d = (chars consumed by s1) - (chars consumed by s2)
        if (i == n && j == m) return d == 0;
        int key = (i * (m + 1) + j) * W + d + OFF;
        if (seen[key >> 6] >> (key & 63) & 1) return false;
        seen[key >> 6] |= 1ULL << (key & 63);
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
        return res;
    }
public:
    bool possiblyEquals(string s1, string s2) {
        a = s1; b = s2; n = a.size(); m = b.size();
        seen.assign(((n + 1) * (m + 1) * W >> 6) + 1, 0);
        return dfs(0, 0, 0);
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna