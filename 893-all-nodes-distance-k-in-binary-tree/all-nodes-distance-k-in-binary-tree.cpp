/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

 void helper(TreeNode* root,unordered_map<TreeNode*,TreeNode*> &mp){
    if(root==NULL) return;
    if(root->left) mp[root->left]=root;
    if(root->right) mp[root->right]=root;
    helper(root->left,mp);
    helper(root->right,mp);
 }
class Solution {
public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode* ,TreeNode*> parent;
        unordered_map<TreeNode*,bool> visited;
        vector<int> ans;
        if(root==NULL) return ans;
        helper(root,parent);
        queue<TreeNode*> q;
        q.push(target);
        visited[target]=1;
        int m=0;
          if(m==k){while(!q.empty()){
                    ans.push_back(q.front()->val);
                    q.pop();
                    return ans;
                }}
        while(!q.empty()){
            int size=q.size();
            for(int i=0;i<size;i++){
                TreeNode* node=q.front();
                q.pop();
                if(node->left && !visited[node->left]) {q.push(node->left);visited[node->left]=1;}
                if(node->right && !visited[node->right]) {q.push(node->right);visited[node->right]=1;}
                if(parent[node] && !visited[parent[node]]){q.push(parent[node]);visited[parent[node]]=1;
                }
                

            }
            m++;
            if(m==k){
                while(!q.empty()){
                    ans.push_back(q.front()->val);
                    q.pop();
                }
            }
        }
   return ans; }
};