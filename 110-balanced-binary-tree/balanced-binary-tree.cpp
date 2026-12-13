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
public:
    // int height(TreeNode* root){
    //     if(root == NULL)
    //         return true;
    //     return 1+max(height(root->left),height(root->right));
    // }
    int isBalancedd(TreeNode* root){
        if(root == NULL)
            return 0;
        int lfth = isBalancedd(root->left);
        int rgth = isBalancedd(root->right);

        if(lfth == -1 || rgth == -1 || abs(rgth - lfth) > 1)
            return -1;
        return max(lfth,rgth)+1;
    }
    bool isBalanced(TreeNode* root) {
        return isBalancedd(root) >= 0;

        // if(root == NULL)
        //     return true;
        // int lh = height(root->left);
        // int rh = height(root->right);

        // if(abs(rh - lh) > 1) return false;

        // return isBalanced(root->left) && isBalanced(root->right);
    }
};