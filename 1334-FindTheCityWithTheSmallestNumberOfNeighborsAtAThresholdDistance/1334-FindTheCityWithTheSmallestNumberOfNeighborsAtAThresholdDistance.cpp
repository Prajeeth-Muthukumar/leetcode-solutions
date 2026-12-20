// Last updated: 12/20/2026, 1:44:03 PM
class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold){
        vector<vector<int>> dist(n, vector<int>(n, distanceThreshold + 1));

        for(auto &edge : edges){
            dist[edge[0]][edge[1]] = edge[2];
            dist[edge[1]][edge[0]] = edge[2];
        }

        for(int i = 0; i < n; i++){
            dist[i][i] = 0;
        }

        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                for(int k = 0; k < n; k++){
                    dist[j][k] = min(
                        dist[j][k],
                        dist[j][i] + dist[i][k]
                    );
                }
            }
        }

        int city = 0, minN = n;
        for(int i = 0; i < n; i++){
            int count = 0;
            for(int j = 0; j < n; j++){
                if(i != j && dist[i][j] <= distanceThreshold){
                    count++;
                }
            }
            if(count <= minN){
                minN = count;
                city = i;
            }
        }
        return city;
    }
};