class Solution {
public:
    int minDeletion(string s, int k) {
        int cnt[26] = {0};
        for (char c : s) cnt[c - 'a']++;
        vector<int> f;
        for (int x : cnt) if (x) f.push_back(x);
        sort(f.begin(), f.end());
        int d = (int)f.size() - k, res = 0;
        for (int i = 0; i < d; i++) res += f[i];
        return res;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna