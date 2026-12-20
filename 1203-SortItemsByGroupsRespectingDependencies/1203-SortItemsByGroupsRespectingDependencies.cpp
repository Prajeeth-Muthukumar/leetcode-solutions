// Last updated: 12/20/2026, 1:44:21 PM
class Solution {
public:
    vector<int> topoSort(vector<vector<int>>& adjL,
                         vector<int>& indegree, int n) {
        queue<int> q;
        vector<int> res;

        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0)
                q.push(i);
        }

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            res.push_back(node);

            for (int adj : adjL[node]) {
                indegree[adj]--;

                if (indegree[adj] == 0)
                    q.push(adj);
            }
        }

        if (res.size() != n) return {};

        return res;
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {
        for (int i = 0; i < n; i++) {
            if (group[i] == -1)
                group[i] = m++;
        }
        vector<vector<int>> itemAdj(n), groupAdj(m);
        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {
                itemAdj[prev].push_back(i);
                itemIndegree[i]++;

                if (group[prev] != group[i]) {
                    groupAdj[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        vector<int> itemOrder = topoSort(
            itemAdj, itemIndegree, n
        );

        vector<int> groupOrder = topoSort(
            groupAdj, groupIndegree, m
        );

        if (itemOrder.size() != n || groupOrder.size() != m)
            return {};

        vector<vector<int>> groupedItems(m);

        for (int item : itemOrder) {
            groupedItems[group[item]].push_back(item);
        }

        vector<int> res;
        for (int g : groupOrder) {
            for (int item : groupedItems[g]) {
                res.push_back(item);
            }
        }

        return res;
    }
};