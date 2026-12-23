class Solution {
public:
    long long appealSum(string s) {
        long long n = s.size(), res = 0;
        int last[26];
        fill(last, last + 26, -1);
        for (int i = 0; i < n; ++i) {
            int c = s[i] - 'a';
            res += (long long)(i - last[c]) * (n - i);
            last[c] = i;
        }
        return res;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna