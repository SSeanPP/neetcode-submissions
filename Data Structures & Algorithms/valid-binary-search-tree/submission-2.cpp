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

        bool leftVal{false};
        if ((root->left && (root->left->val < root->val)) || !root->left) leftVal = true;

        bool rightVal{false};
        if((root->right && (root->right->val > root->val)) || !root->right) rightVal = true;
        
        if (leftVal && rightVal
        && isValidBST(root->left) && isValidBST(root->right)) {
            return true;
        } else {
            return false;
        }
    }
};
