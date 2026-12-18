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
    bool lca(TreeNode* root, TreeNode* p, TreeNode* q, TreeNode*& correct){
        if(root == nullptr) return false;
        bool isNode{false};
        bool left = lca(root->left,p,q,correct);
        bool right = lca(root->right,p,q,correct);
        if((p->val == root->val || q->val == root->val)) {
            isNode = true;
        }

        if(isNode && (left || right) && correct == nullptr) {
            correct = root;
        } else if (left && right && correct == nullptr) {
            correct = root;
        }

        if(isNode || left || right) {
            return true;
        } else {
            return false;
        }
    }
    
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {


        TreeNode* correct = nullptr;

        lca(root,p,q,correct);
        
        return correct;
    }
};
