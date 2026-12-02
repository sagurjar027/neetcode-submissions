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
    TreeNode* dfs(vector<int>& preorder,int left,int right,
    unordered_map<int,int>& m,int &idx){
        if(left > right){
            return nullptr;
        }
        int data = preorder[idx++];
        TreeNode* root = new TreeNode(data);
        int preidx = m[data];
        root->left = dfs(preorder,left,preidx-1,m,idx);
        root->right = dfs(preorder,preidx+1,right,m,idx);

        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int,int>m;
        for(int i=0;i<inorder.size();i++){
            m[inorder[i]] = i;
        }
        int idx = 0;
        return dfs(preorder,0,inorder.size()-1,m,idx);

    }
};
