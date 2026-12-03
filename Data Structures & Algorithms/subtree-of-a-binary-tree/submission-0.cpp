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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if(!p && !q){
            return true;
        }
        if(p&&q && p->val == q->val){
            return isSameTree(p->left,q->left) && isSameTree(p->right,q->right);
        }else{
            return false;
        }
    }
    bool isSubtree(TreeNode* root, TreeNode* subroot) {
        if(root == NULL || subroot == NULL){
            return root == subroot;
        }
        if(root->val == subroot->val && isSameTree(root,subroot)){
            return true;
        }

        return isSubtree(root->left ,subroot) || isSubtree(root->right,subroot);
    }
};
