// Last updated: 12/20/2026, 1:44:06 PM
class Solution {
public:
    vector<string> watchedVideosByFriends(vector<vector<string>>& watchedVideos, vector<vector<int>>& friends, int id, int level) {
        int n = watchedVideos.size();
        vector<bool> vis(n, false);
        unordered_map<string, int> freq;
        queue<pair<int, int>> q;

        q.push({0, id});
        vis[id] = true;

        while(!q.empty()){
            auto [lvl, userid] = q.front();
            q.pop();

            if(lvl == level){
                for(auto& video: watchedVideos[userid])
                    freq[video]++;
                continue;
            }

            for(int frd: friends[userid]){
                if(!vis[frd]){
                    vis[frd] = true;
                    q.push({lvl+1, frd});
                }
            }
        }

        vector<pair<int, string>> videos;

        for(auto& [video, count]: freq)
            videos.push_back({count, video});

        sort(videos.begin(), videos.end());

        vector<string> res;

        for(auto& [count, video]: videos)
            res.push_back(video);

        return res;
    }
};