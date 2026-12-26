/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    void helper(TreeNode* root, int& ans, int curr) {
        if (!root) {
            ans = max(ans, curr);
            return;
        }
        helper(root->left, ans, curr + 1);
        helper(root->right, ans, curr + 1);
    }

    int maxDepth(TreeNode* root) {
        int ans = 0;
        int curr = 0;
        helper(root, ans, curr);
        return ans;
    }
};