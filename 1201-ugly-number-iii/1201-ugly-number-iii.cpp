class Solution {
    using ll = long long;
    static ll lcm(ll x, ll y) {
        const ll CAP = 4e18;
        ll g = std::gcd(x, y);
        ll q = x / g;
        if (q > CAP / y) return CAP;
        return q * y;
    }
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        ll ab = lcm(a, b), bc = lcm(b, c), ac = lcm(a, c), abc = lcm(ab, c);
        auto count = [&](ll x) {
            return x / a + x / b + x / c - x / ab - x / bc - x / ac + x / abc;
        };
        ll lo = 1, hi = 2000000000LL;
        while (lo < hi) {
            ll mid = lo + (hi - lo) / 2;
            if (count(mid) >= n) hi = mid; else lo = mid + 1;
        }
        return (int)lo;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna