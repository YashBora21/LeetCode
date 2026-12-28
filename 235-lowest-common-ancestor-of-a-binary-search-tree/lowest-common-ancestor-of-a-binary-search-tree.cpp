/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    TreeNode* build(TreeNode* root, TreeNode* p, TreeNode* q){
        if (root ==NULL )return root;

        if(root->val> p->val && root->val > q->val){
           return build(root->left,p,q);
        }
        if(root->val< p->val && root->val < q->val){
          return build(root->right,p,q);
        }
        return root;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        return build(root,p,q);
    }
};