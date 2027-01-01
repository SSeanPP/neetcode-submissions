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

        if(root->val > low && root->val < high) {
            int newHigh{std::max(root->val, high)}, newLow{std::min(root->val, low)};
            return bst(root->left, newLow, root->val) && bst(root->right, root->val, newHigh);
        } else {
            return false;
        }
    }
    bool isValidBST(TreeNode* root) {
        if(!root) return true;

        return bst(root, INT_MIN, INT_MAX);
    }
};
