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
    bool isBalanced(TreeNode* root) {
        return balanced(root).first;
    }

    pair<bool, int> balanced(TreeNode* node) {
        if (node == nullptr) {
            return {true, 0};
        }
        pair<bool, int> l = balanced(node -> left);
        pair<bool, int> r = balanced(node -> right);
        if (!l.first || !r.first || abs(l.second - r.second) > 1) {
            return {false, 0};
        }
        return {true, max(l.second, r.second) + 1};
    }
};
