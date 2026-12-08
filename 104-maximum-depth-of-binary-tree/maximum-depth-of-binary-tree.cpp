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
    int maxDepth(TreeNode* root) {
        int cnt = 0;
        queue<TreeNode*>q;
        q.push(root);
        if(root == NULL)
            return NULL;
        while(!q.empty()){
            int size = q.size();
            for(int i=0; i<size; ++i){
                TreeNode* tnNd = q.front();
                q.pop();
                if(tnNd->left != NULL) 
                    q.push(tnNd->left);
                if(tnNd->right != NULL)
                    q.push(tnNd->right);
            }
            cnt++;
        }
        return cnt;
    }
};