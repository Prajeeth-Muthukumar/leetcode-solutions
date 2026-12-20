// Last updated: 12/20/2026, 1:42:50 PM
class DisjointSet {
    vector<int> size, parent;
public:
    DisjointSet(int n) {
        parent.resize(n);
        size.resize(n, 1);
        for(int i = 0; i < n; i++) parent[i] = i;
    }
    int findParent(int u) {
        if(parent[u] == u) return u;
        return parent[u] = findParent(parent[u]);
    }
    void unionBySize(int u, int v) {
        int pu = findParent(u);
        int pv = findParent(v);
        
        if(pu == pv) return;
        if(size[pu] > size[pv]) {
            parent[pv] = pu;
            size[pu] += size[pv];
        } else {
            parent[pu] = pv;
            size[pv] += size[pu];
        }
    }

    void reset(int u) {
        parent[u] = u;
        size[u] = 1;
    }
};

class Solution {
public:
    vector<int> findAllPeople(int n, vector<vector<int>>& meetings, int firstPerson) {
        unordered_map<int, vector<pair<int, int>>> timeBucket;

        int maxTime = 0;
        for(auto& meet : meetings) {
            timeBucket[meet[2]].push_back({meet[0], meet[1]});
            maxTime = max(maxTime, meet[2]);
        }

        DisjointSet ds(n);
        ds.unionBySize(0, firstPerson);
        for(int i = 1; i <= maxTime; i++) {
            if(!timeBucket.count(i)) continue;
            for(auto [u, v] : timeBucket[i]) {
                ds.unionBySize(u, v);
            }

            vector<int> toReset;
            for(auto [u, v] : timeBucket[i]) {
                if(ds.findParent(u) != ds.findParent(0)) {
                    toReset.push_back(u);
                    toReset.push_back(v);
                }
            }

            for(int person : toReset) {
                ds.reset(person);
            }
        }

        vector<int> res;

        for(int i = 0; i < n; i++) {
            if(ds.findParent(i) == ds.findParent(0))
                res.push_back(i);
        }

        return res;
    }
};