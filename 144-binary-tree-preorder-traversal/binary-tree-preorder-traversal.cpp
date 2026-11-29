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
    vector<int> preorderTraversal(TreeNode* root) {
    vector<int> ans;
    if(root==NULL) return ans;
    TreeNode* temp=root;
    while(temp){
        if(temp->left==NULL){
            ans.push_back(temp->val);
            temp=temp->right;
            continue;

        }
        else {
            
            TreeNode* left=temp->left;
            while(left->right!=NULL && left->right!=temp){
                left=left->right;
            }
            if(left->right==NULL){
                left->right=temp;
                ans.push_back(temp->val);
                temp=temp->left;
                continue;

            }
            else{
                left->right=NULL;
                temp=temp->right;
                continue;
            }
        }
    }


   return ans; }
};