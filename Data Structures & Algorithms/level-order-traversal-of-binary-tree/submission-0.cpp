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
    int maxDepth(TreeNode* root, std::vector<std::vector<int>>& nodes) {
        if (root == nullptr) {
            return 0;
        }
        
        int leftDepth = maxDepth(root->left, nodes);
        int rightDepth = maxDepth(root->right, nodes);
        
        int currDepth = std::max(leftDepth, rightDepth) + 1;
        if(currDepth >= nodes.size()) nodes.resize(currDepth+1);

        nodes[currDepth].push_back(root->val);
        return currDepth;
    }

    vector<vector<int>> levelOrder(TreeNode* root) {
        std::vector<std::vector<int>> result{};
        if (!root) return {};
        maxDepth(root,result);
        std::reverse(result.begin(), result.end());
        result.pop_back();
        return result;
    }
};
