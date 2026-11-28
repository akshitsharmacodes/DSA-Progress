
class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        // Step 1: Count frequency of each factor
        vector<int> freq(n + 1, 0);

        for (auto& item : items) {
            freq[item[0]]++;
        }

        // Step 2: Calculate number of free-item opportunities
        vector<int> gain(n + 1, 0);

        for (int f = 1; f <= n; f++) {
            int count = 0;

            for (int j = f; j <= n; j += f) {
                count += freq[j];
            }

            // Exclude the item itself
            gain[f] = count - 1;
        }

        // Step 3: Sort items by increasing price
        sort(items.begin(), items.end(),
             [](const vector<int>& a, const vector<int>& b) {
                 return a[1] < b[1];
             });

        int minPrice = items[0][1];

        long long remaining = budget;
        long long ans = 0;

        // Step 4: Buy profitable boosted copies first
        for (auto& item : items) {
            int factor = item[0];
            int price = item[1];

            // No advantage over buying cheapest items normally
            if (price >= 2LL * minPrice) {
                break;
            }

            // Number of boosted copies we can afford
            long long take = min(
                (long long)gain[factor],
                remaining / price
            );

            remaining -= take * price;

            // Each purchase gives 2 total items
            ans += 2 * take;
        }

        // Step 5: Spend remaining budget on cheapest item
        ans += remaining / minPrice;

        return (int)ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna