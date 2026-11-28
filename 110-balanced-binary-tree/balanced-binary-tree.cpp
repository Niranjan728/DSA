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
int func(TreeNode* root,bool &bal)
{
    if(root==NULL) return 0;
    int lh=func(root->left,bal);
    int rh=func(root->right,bal);
    if(abs(lh-rh)>1) bal=false;
    return 1+max(lh,rh);
}



class Solution {
public:
    bool isBalanced(TreeNode* root) {
        if(root==NULL) return true;
        bool bal=true;
        func(root,bal);
        return bal;
    }
};