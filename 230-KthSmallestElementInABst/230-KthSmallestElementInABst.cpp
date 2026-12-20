// Last updated: 12/20/2026, 2:23:43 PM
class Solution {
public:
    int kthSmallest(TreeNode* root, int k) {
        TreeNode* curr = root;
        int ans = -1;

        while(curr){
            if(!curr->left){
                k--;
                if(k == 0) ans = curr->val;
                curr = curr->right;
            }

            else{
                TreeNode* next = curr->left;

                while(next->right && next->right != curr)
                    next = next->right;

                if(!next->right){
                    next->right = curr;
                    curr = curr->left;
                }
                else{
                    next->right = nullptr;
                    k--;
                    if(k == 0) ans = curr->val;
                    curr = curr->right;
                }
            }
        }
        return ans;
    }
};