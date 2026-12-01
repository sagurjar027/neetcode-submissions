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
    int count =0;
    void dfs(TreeNode* root,int maxm,int& count){
        if(root==nullptr){
            return;
        }
        if(root->val >= maxm){
            maxm = root->val;
            count++;
        }
        dfs(root->left,maxm,count);
        dfs(root->right,maxm,count);
    }
    int goodNodes(TreeNode* root) {
        dfs(root,INT_MIN,count);
        return count;
    }
};
