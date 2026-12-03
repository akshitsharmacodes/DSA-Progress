class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for (int i = 0; i < n; ++i) if (group[i] == -1) group[i] = m++;
        vector<vector<int>> itemAdj(n), groupAdj(m);
        vector<int> itemIn(n, 0), groupIn(m, 0);
        for (int i = 0; i < n; ++i) {
            for (int b : beforeItems[i]) {
                itemAdj[b].push_back(i); ++itemIn[i];
                if (group[b] != group[i]) { groupAdj[group[b]].push_back(group[i]); ++groupIn[group[i]]; }
            }
        }
        auto topo = [](vector<vector<int>>& adj, vector<int>& indeg) {
            int k = adj.size(); vector<int> order; order.reserve(k);
            for (int i = 0; i < k; ++i) if (!indeg[i]) order.push_back(i);
            for (size_t h = 0; h < order.size(); ++h)
                for (int v : adj[order[h]]) if (--indeg[v] == 0) order.push_back(v);
            if ((int)order.size() != k) order.clear();
            return order;
        };
        vector<int> itemOrder = topo(itemAdj, itemIn);
        if (itemOrder.empty()) return {};
        vector<int> groupOrder = topo(groupAdj, groupIn);
        if (groupOrder.empty()) return {};
        vector<vector<int>> bucket(m);
        for (int it : itemOrder) bucket[group[it]].push_back(it);
        vector<int> res; res.reserve(n);
        for (int g : groupOrder) for (int it : bucket[g]) res.push_back(it);
        return res;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna