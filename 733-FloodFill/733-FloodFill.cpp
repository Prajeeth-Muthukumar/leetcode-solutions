// Last updated: 12/20/2026, 2:21:49 PM
class Solution {
public:
    void bfs(vector<vector<int>>& img, int sr, int sc, int color){
        int target = img[sr][sc];

        if(target == color) return;

        queue<pair<int, int>> q;
        q.push({sr, sc});
        img[sr][sc] = color;

        while(!q.empty()){
            auto top = q.front();
            q.pop();

            int r = top.first, c = top.second;

            if(r > 0 && img[r-1][c] == target){
                img[r-1][c] = color;
                q.push({r-1, c});
            }

            if(r+1 < img.size() && img[r+1][c] == target){
                img[r+1][c] = color;
                q.push({r+1, c});
            }

            if(c > 0 && img[r][c-1] == target){
                img[r][c-1] = color;
                q.push({r, c-1});
            }

            if(c+1 < img[0].size() && img[r][c+1] == target){
                img[r][c+1] = color;
                q.push({r, c+1});
            }
        }
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        bfs(image, sr, sc, color);
        return image;
    }
};