class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        if (n > m) return false;
        // suf[i]: latest start in t so that s[i..n-1] is a subsequence of t[suf[i]..]; -1 if impossible
        vector<int> suf(n + 1);
        suf[n] = m;
        int j = m - 1;
        for (int i = n - 1; i >= 0; --i) {
            if (suf[i + 1] < 0) { suf[i] = -1; continue; }
            while (j >= 0 && t[j] != s[i]) --j;
            suf[i] = j;
            if (j >= 0) --j;
        }
        int p = 0; // earliest free position in t after greedily matching s[0..i-1]
        for (int i = 0; i < n; ++i) {
            if (suf[i + 1] >= 0 && p < suf[i + 1]) return true;
            while (p < m && t[p] != s[i]) ++p;
            if (p == m) return false;
            ++p;
        }
        return false;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna