class Solution {
public:
    vector<int> p;
    int find(int x) {
        while (p[x] != x) { p[x] = p[p[x]]; x = p[x]; }
        return x;
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        p.resize(n);
        iota(p.begin(), p.end(), 0);
        vector<int> rk(n, 0);
        for (auto& e : pairs) {
            int a = find(e[0]), b = find(e[1]);
            if (a == b) continue;
            if (rk[a] < rk[b]) swap(a, b);
            p[b] = a;
            if (rk[a] == rk[b]) rk[a]++;
        }
        vector<vector<int>> groups(n);
        for (int i = 0; i < n; i++) groups[find(i)].push_back(i);
        for (auto& g : groups) {
            if (g.size() < 2) continue;
            int cnt[26] = {0};
            for (int i : g) cnt[s[i] - 'a']++;
            int c = 0;
            for (int i : g) {
                while (!cnt[c]) c++;
                s[i] = 'a' + c;
                cnt[c]--;
            }
        }
        return s;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna