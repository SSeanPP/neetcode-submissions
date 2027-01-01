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
    
    bool bst(TreeNode* root, int low, int high) {
        if(!root) return true;

        if(root->val >= low && root->val <= high) {
            return bst(root->left,std::min(root->val, low),std::max(root->val, high)) && bst(root->right,std::min(root->val, low),std::max(root->val, high));
        } else {
            return false;
        }
    }
    bool isValidBST(TreeNode* root) {
        if(!root) return true;

        int left{root->val}, right{root->val};

        if(root->left) left = root->left->val;
        if(root->right) right = root->right->val;
        return bst(root, left, right);
    }
};
