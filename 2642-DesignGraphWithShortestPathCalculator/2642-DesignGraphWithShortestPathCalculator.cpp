// Last updated: 12/20/2026, 1:42:10 PM
class Graph {
    vector<vector<int>> dist;
    int n;

public:
    Graph(int n, vector<vector<int>>& edges) {
        this->n = n;
        dist.resize(n, vector<int>(n, 1e9));

        for(int i = 0; i < n; i++){
            dist[i][i] = 0;
        }

        for(auto& edge: edges){
            dist[edge[0]][edge[1]] = edge[2];
        }

        for(int k = 0; k < n; k++){
            for(int i = 0; i < n; i++){
                for(int j = 0; j < n; j++){
                    dist[i][j] = min(dist[i][j],
                                     dist[i][k] + dist[k][j]);
                }
            }
        }
    }

    void addEdge(vector<int> edge) {
        int u = edge[0];
        int v = edge[1];
        int wt = edge[2];

        if(dist[u][v] <= wt) return;

        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                dist[i][j] = min(dist[i][j],
                                 dist[i][u] + wt + dist[v][j]);
            }
        }
    }

    int shortestPath(int node1, int node2) {
        return dist[node1][node2] == 1e9
               ? -1 : dist[node1][node2];
    }
};