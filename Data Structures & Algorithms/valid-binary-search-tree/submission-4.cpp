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
    
    bool bst(TreeNode* root, int parVal) {
        if(!root) return true;

        bool leftVal{false}, rightVal{false};

        if(root->left && (root->val > root->left->val) && (parVal > root->left->val)) {
            leftVal = true;
        } else if (!(root->left)) {
            leftVal = true;
        }

        if(root->right && (root->val < root->right->val) && (parVal < root->right->val)) {
            rightVal = true;
        } else if (!(root->right)) {
            rightVal = true;
        }

        if(rightVal && leftVal && bst(root->left, root->val) && bst(root->right, root->val)) {
            return true;
        } else {
            return false;
        }
    }
    bool isValidBST(TreeNode* root) {
        if(!root) return true;

        return bst(root, root->val);
    }
};
