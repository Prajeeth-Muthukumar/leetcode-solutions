// Last updated: 12/20/2026, 1:43:48 PM
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
    int res = 0;
public:
    void dfs(TreeNode* root, int max){
        if(!root) return;
        if(root->val >= max){
            max = root->val;
            res++;
        }
        if(root->left) dfs(root->left, max);
        if(root->right) dfs(root->right, max);
    }
    int goodNodes(TreeNode* root) {
        dfs(root, INT_MIN);
        return res;
    }
};