// Last updated: 12/20/2026, 2:25:46 PM
class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> res;
        if(!root) return res;

        queue<pair<TreeNode*, int>> level;
        level.push({root, 0});

        while(!level.empty()){
            auto temp = level.front();
            level.pop();

            if(res.size() == temp.second)
                res.push_back({});

            res[temp.second].push_back(temp.first->val);

            if(temp.first->left)
                level.push({temp.first->left, temp.second + 1});

            if(temp.first->right)
                level.push({temp.first->right, temp.second + 1});
        }

        return res;
    }
};