// Last updated: 12/20/2026, 2:21:16 PM
class Solution {
public:
    int numBusesToDestination(vector<vector<int>>& routes, int source, int target) {
        if(source == target) return 0;

        unordered_map<int, vector<int>> stopBus;
        for(int i = 0; i < routes.size(); i++){
            for(int adj : routes[i])
                stopBus[adj].push_back(i);
        }

        vector<bool> visitedBus(routes.size(), false);
        unordered_set<int> visitedStop;
        queue<pair<int, int>> q;
        q.push({source, 0});
        visitedStop.insert(source);
        while(!q.empty()){
            auto [stop, steps] = q.front();
            q.pop();

            for(int bus : stopBus[stop]){
                if(visitedBus[bus]) continue;
                visitedBus[bus] = true;

                for(int adj : routes[bus]){
                    if(adj == target) return steps+1;
                    if(!visitedStop.count(adj)){
                        visitedStop.insert(adj);
                        q.push({adj, steps+1});
                    }
                }
            }
        }
        return -1;
    }
};