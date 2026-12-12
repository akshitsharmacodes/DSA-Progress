class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long a = 0, b = 0;
        for (int x : nums) {
            long long v = llabs((long long)x);
            if (v > a) { b = a; a = v; }
            else if (v > b) b = v;
        }
        return a * b * 100000LL;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna