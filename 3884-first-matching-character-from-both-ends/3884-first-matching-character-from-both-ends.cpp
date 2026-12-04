class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        for (int i = 0, j = n - 1; i <= j; ++i, --j)
            if (s[i] == s[j]) return i;
        return -1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna