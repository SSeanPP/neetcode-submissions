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
    bool isSameNode(TreeNode* p, TreeNode* q) {
        if(p == nullptr && q == nullptr){
            return true;
        } else if ((p != nullptr && q != nullptr) && (p->val == q->val))
            {
            return isSameNode(p->left, q->left) && isSameNode(p->right, q->right);
        } else {
            return false;
        }
    }

    void trav(TreeNode* root, TreeNode* subRoot, bool& hasSubtree) {
        if(root == nullptr) {
            return;
        } else if (root->val == subRoot->val) {
            if(isSameNode(root, subRoot)) hasSubtree = true;
        } else {
            trav(root->left, subRoot, hasSubtree);
            trav(root->right, subRoot, hasSubtree);
        }
    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        bool hasSubtree{false};

        trav(root, subRoot, hasSubtree);

        return hasSubtree;
    }
};
