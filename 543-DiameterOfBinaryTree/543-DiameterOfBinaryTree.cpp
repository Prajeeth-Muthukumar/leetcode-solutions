// Last updated: 12/20/2026, 2:22:25 PM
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
    int dia = 0;
public:
    int maxDepth(TreeNode* root){
        if(!root) return 0;

        int left = maxDepth(root->right);
        int right = maxDepth(root->left);
        dia = max(dia, left+right);

        return max(left, right)+1;
    }
    int diameterOfBinaryTree(TreeNode* root) {
        if(!root) return 0;
        dia = max(dia, maxDepth(root->right)+maxDepth(root->left));
        if(root->right) diameterOfBinaryTree(root->right);
        if(root->left) diameterOfBinaryTree(root->left);
        return dia;
    }
};