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
void func(TreeNode* root,vector<int> &ans,int length){
    if(root==NULL) return;
    if(length==ans.size()) ans.push_back(root->val);
    func(root->right,ans,length+1);
    func(root->left,ans,length+1);

}


class Solution {
public:
    vector<int> rightSideView(TreeNode* root) {
        vector<int> ans;
        int length=0;
        func(root,ans,length);
        return ans;
    }
};