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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        queue<TreeNode*> q1;
        queue<TreeNode*> q2;

        q1.push(p);
        q2.push(q);

        if(p == NULL && q == NULL)
            return true;
        else if(p == NULL || q == NULL)
            return false;
        while(!q1.empty() && !q2.empty()){
            TreeNode* topNode1 = q1.front();
            TreeNode* topNode2 = q2.front();
            q1.pop();
            q2.pop();

            if(topNode1->val != topNode2->val)
                return false;
            if(topNode1->left != NULL && topNode2->left != NULL){
                q1.push(topNode1->left);
                q2.push(topNode2->left);
            }
            else if(topNode1->left != NULL || topNode2->left != NULL)
                return false;

            if(topNode1->right != NULL && topNode2->right != NULL){
                q1.push(topNode1->right);
                q2.push(topNode2->right);
            }
            else if(topNode1->right != NULL || topNode2->right != NULL)
                return false;
        }
        return true;
    }
};