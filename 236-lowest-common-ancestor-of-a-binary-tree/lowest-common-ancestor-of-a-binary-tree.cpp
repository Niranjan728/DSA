/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
TreeNode* func(TreeNode* root,TreeNode* p,TreeNode* q){
    if(root==NULL) return NULL;
    TreeNode* left=func(root->left,p,q);
    TreeNode* right=func(root->right,p,q);
    if(root==p || root==q) return root;
    if(left && right) return root;
    if(left || right){
        if(left) return left;
        else return right;
    }
    
return NULL;
}


class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {

        return func(root,p,q);
    }
};