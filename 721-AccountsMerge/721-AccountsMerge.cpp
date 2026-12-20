// Last updated: 12/20/2026, 2:21:52 PM
class UnionSet{
    vector<int> rank, parent;

public:
    UnionSet(int n){
        rank.resize(n, 0);
        parent.resize(n);
        for(int i = 0; i < n; i++) parent[i] = i;
    }

    int findParent(int u){
        if(parent[u] == u) return u;
        return parent[u] = findParent(parent[u]);
    }

    void unionByRank(int u, int v){
        int pu = findParent(u);
        int pv = findParent(v);

        if(pu == pv) return;

        if(rank[pu] > rank[pv]) parent[pv] = pu;
        else if(rank[pv] > rank[pu]) parent[pu] = pv;
        else{
            parent[pu] = pv;
            rank[pv]++;
        }
    }
};

class Solution {
public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts){
        int n = accounts.size();
        UnionSet us(n);
        unordered_map<string, int> mp;

        for(int i = 0; i < n; i++){
            for(int j = 1; j < accounts[i].size(); j++){
                string &email = accounts[i][j];

                if(mp.find(email) == mp.end())
                    mp[email] = i;
                else
                    us.unionByRank(i, mp[email]);
            }
        }

        vector<vector<string>> merged(n);

        for(auto &[email, node] : mp){
            int parent = us.findParent(node);
            merged[parent].push_back(email);
        }

        vector<vector<string>> res;

        for(int i = 0; i < n; i++){
            if(merged[i].empty()) continue;

            sort(merged[i].begin(), merged[i].end());

            vector<string> temp;
            temp.push_back(accounts[i][0]);

            for(auto &email : merged[i]){
                temp.push_back(email);
            }

            res.push_back(temp);
        }

        return res;
    }
};