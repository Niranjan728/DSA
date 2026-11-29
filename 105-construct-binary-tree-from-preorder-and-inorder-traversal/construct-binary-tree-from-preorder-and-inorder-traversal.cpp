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
TreeNode* func(vector<int> &preorder,int prestart,int preend,vector<int> &inorder,int instart,int inend,map<int,int> &mp){
    if(prestart>preend || instart>inend) return NULL;
    TreeNode* root=new TreeNode(preorder[prestart]);
    int index=mp[preorder[prestart]];
    int numsleft=index-instart;
    root->left=func(preorder,prestart+1,prestart+numsleft,inorder,instart,index-1,mp);
    root->right=func(preorder,prestart+numsleft+1,preend,inorder,index+1,inend,mp);
    return root;


}



 
class Solution {
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        map<int,int> mp;
        for(int i=0;i<inorder.size();i++){
            mp[inorder[i]]=i;
        }
        int rootindex=mp[preorder[0]];
        TreeNode* root=func(preorder,0,preorder.size()-1,inorder,0,inorder.size()-1,mp);
        return root;
    }
};