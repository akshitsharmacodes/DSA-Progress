class Solution {
public:
    bool canAliceWin(int n) {
        bool alice = true;
        for (int k = 10; n >= k; --k) {
            n -= k;
            alice = !alice;
        }
        return !alice;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna