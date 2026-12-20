// Last updated: 12/20/2026, 1:44:22 PM
class Solution {
public:
    vector<int> parent, size;

    int find(int node) {
        if (parent[node] == node)
            return node;

        return parent[node] = find(parent[node]);
    }

    void unite(int u, int v) {
        int pu = find(u);
        int pv = find(v);

        if (pu == pv) return;

        if (size[pu] < size[pv])
            swap(pu, pv);

        parent[pv] = pu;
        size[pu] += size[pv];
    }

    string smallestStringWithSwaps(
        string s, vector<vector<int>>& pairs) {

        int n = s.size();

        parent.resize(n);
        size.resize(n, 1);

        iota(parent.begin(), parent.end(), 0);

        for (auto& p : pairs) {
            unite(p[0], p[1]);
        }

        unordered_map<int, string> groups;

        // Collect characters of each component
        for (int i = 0; i < n; i++) {
            groups[find(i)].push_back(s[i]);
        }

        // Sort in descending order
        for (auto& [root, chars] : groups) {
            sort(chars.rbegin(), chars.rend());
        }

        // Assign smallest available character
        for (int i = 0; i < n; i++) {
            int root = find(i);

            s[i] = groups[root].back();
            groups[root].pop_back();
        }

        return s;
    }
};