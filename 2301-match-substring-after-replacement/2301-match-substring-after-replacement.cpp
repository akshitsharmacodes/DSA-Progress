class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool can[128][128] = {};
        for (auto& m : mappings) can[(unsigned char)m[0]][(unsigned char)m[1]] = true;
        int m = sub.size(), n = s.size();
        static bitset<5000> mask[128];
        for (int c = 0; c < 128; ++c) mask[c].reset();
        // mask[c] bit j set iff sub[j] can become c
        const string alpha = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
        for (int j = 0; j < m; ++j) {
            unsigned char a = sub[j];
            mask[a].set(j);
            for (char c : alpha) if (can[a][(unsigned char)c]) mask[(unsigned char)c].set(j);
        }
        bitset<5000> D;  // Shift-And: bit j = sub[0..j] matches ending at s[i]
        for (int i = 0; i < n; ++i) {
            D = ((D << 1).set(0)) & mask[(unsigned char)s[i]];
            if (D[m - 1]) return true;
        }
        return false;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna