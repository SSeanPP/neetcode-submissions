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
    
    bool isValidBST(TreeNode* root) {
        if(!root) return true;

        bool leftVal{false}, rightVal{false};
        
        if((root->left && (root->val > root->left->val)) || 
        !root->left) leftVal = true;

        if((root->right && (root->val < root->right->val)) || 
        !root->right) rightVal = true;

        if(leftVal && rightVal && 
        isValidBST(root->right) && isValidBST(root->left)) {
            return true;
        } else {
            return false;
        }
    }
};
