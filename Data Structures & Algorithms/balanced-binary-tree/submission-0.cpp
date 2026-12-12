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
    int maxDepth(TreeNode* root, bool& balance) {
        if (root == nullptr) {
            return 0;
        }
        
        int leftDepth = maxDepth(root->left,balance);
        int rightDepth = maxDepth(root->right,balance);

        if(std::abs(leftDepth - rightDepth) > 1) balance = false;
        
        return std::max(leftDepth, rightDepth) + 1;
    }
    bool isBalanced(TreeNode* root) {
        bool balance{true};

        maxDepth(root, balance);

        return balance;
    }
};
