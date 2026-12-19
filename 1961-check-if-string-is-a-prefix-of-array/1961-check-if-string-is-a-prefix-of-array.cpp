class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        size_t i = 0, n = s.size();
        for (const string& w : words) {
            if (i + w.size() > n || s.compare(i, w.size(), w) != 0) return false;
            i += w.size();
            if (i == n) return true;
        }
        return false;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna