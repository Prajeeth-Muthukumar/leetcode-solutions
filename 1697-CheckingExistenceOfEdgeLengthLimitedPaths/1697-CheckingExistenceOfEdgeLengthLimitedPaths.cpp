// Last updated: 12/20/2026, 1:43:35 PM
class UnionSet {
    vector<int> rank, parent;

public:
    UnionSet(int n){
        rank.resize(n, 0);
        parent.resize(n);

        for(int i = 0; i < n; i++)
            parent[i] = i;
    }

    int findParent(int u){
        if(parent[u] == u) return u;
        return parent[u] = findParent(parent[u]);
    }

    void unionByRank(int u, int v){
        int pu = findParent(u);
        int pv = findParent(v);

        if(pu == pv) return;

        if(rank[pu] > rank[pv])
            parent[pv] = pu;
        else if(rank[pv] > rank[pu])
            parent[pu] = pv;
        else{
            parent[pu] = pv;
            rank[pv]++;
        }
    }
};

class Solution {
public:
    vector<bool> distanceLimitedPathsExist(int n, vector<vector<int>>& edgeList, vector<vector<int>>& queries){
        int q = queries.size();
        int e = edgeList.size();

        UnionSet ds(n);
        vector<bool> ans(q);

        for(int i = 0; i < q; i++)
            queries[i].push_back(i);

        sort(edgeList.begin(), edgeList.end(), [](const auto& a, const auto& b){
                return a[2] < b[2];
            });

        sort(queries.begin(), queries.end(), [](const auto& a, const auto& b){
                return a[2] < b[2];
            });

        int j = 0;
        for(auto& query : queries){
            int u = query[0];
            int v = query[1];
            int limit = query[2];
            int idx = query[3];

            while(j < e && edgeList[j][2] < limit){
                ds.unionByRank(edgeList[j][0], edgeList[j][1]);
                j++;
            }
            ans[idx] = ds.findParent(u) == ds.findParent(v);
        }
        return ans;
    }
};