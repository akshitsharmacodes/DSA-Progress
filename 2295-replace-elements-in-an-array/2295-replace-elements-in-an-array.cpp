class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        static int pos[1000001];
        int n = nums.size();
        for (int i = 0; i < n; ++i) pos[nums[i]] = i;
        for (auto& op : operations) {
            int i = pos[op[0]];
            nums[i] = op[1];
            pos[op[1]] = i;
        }
        return nums;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna