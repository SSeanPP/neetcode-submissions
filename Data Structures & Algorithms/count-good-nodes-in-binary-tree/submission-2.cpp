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
    void dfsGoodNodes(TreeNode* root, int currTotal, int& goodNodes) {
        if(!root) return;

        if(root->val >= currTotal) goodNodes++;
        currTotal = std::max(currTotal, root->val);

        dfsGoodNodes(root->left, currTotal, goodNodes);
        dfsGoodNodes(root->right, currTotal, goodNodes);
    }

    int goodNodes(TreeNode* root) {
        if(!root) return 0;
        int goodNodes{};
        dfsGoodNodes(root, root->val, goodNodes);
        return goodNodes;
    }
};
