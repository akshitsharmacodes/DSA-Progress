class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        // sum of ranges = sum of subarray maxima - sum of subarray minima (monotonic stacks)
        int n = nums.size();
        long long res = 0;
        vector<int> st; st.reserve(n + 1);
        for (int i = 0; i <= n; ++i) {
            while (!st.empty() && (i == n || nums[st.back()] <= nums[i])) {
                int k = st.back(); st.pop_back();
                int l = st.empty() ? -1 : st.back();
                res += (long long)nums[k] * (k - l) * (i - k);
            }
            st.push_back(i);
        }
        st.clear();
        for (int i = 0; i <= n; ++i) {
            while (!st.empty() && (i == n || nums[st.back()] >= nums[i])) {
                int k = st.back(); st.pop_back();
                int l = st.empty() ? -1 : st.back();
                res -= (long long)nums[k] * (k - l) * (i - k);
            }
            st.push_back(i);
        }
        return res;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna