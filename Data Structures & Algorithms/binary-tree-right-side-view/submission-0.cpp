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
    void maxDepth(TreeNode* root, std::vector<std::vector<int>>& nodes, int depth) {
        if (!root) {
            return;
        }
        
        if(nodes.size() <= depth) nodes.resize(depth+1);

        nodes[depth].push_back(root->val);

        maxDepth(root->left, nodes, depth+1);
        maxDepth(root->right, nodes, depth+1);
    }
    vector<int> rightSideView(TreeNode* root) {
        if (!root) return {};
        std::vector<std::vector<int>> nodes{};
        maxDepth(root,nodes, 0);
        
        std::vector<int> result{};
        for(const auto& i : nodes) {
            result.push_back(i.back());
        }

        return result;
    }
};
