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
    void dfs(TreeNode* root, int x, int y, vector<vector<int>>& p, int depth) {
        if (root->left) {
            if (root->left->val == x) {
                p[0][0] = depth + 1;
                p[0][1] = root->val;
            } else if (root->left->val == y) {
                p[1][0] = depth + 1;
                p[1][1] = root->val;
            }
            dfs(root->left, x, y, p, depth + 1);
        }
        if (root->right) {
            if (root->right->val == x) {
                p[0][0] = depth + 1;
                p[0][1] = root->val;
            } else if (root->right->val == y) {
                p[1][0] = depth + 1;
                p[1][1] = root->val;
            }
            dfs(root->right, x, y, p, depth + 1);
        }
    }

    bool isCousins(TreeNode* root, int x, int y) {
        if (!root)
            return false;
        vector<vector<int>> p = {{-1, -1}, {-1, -1}};
        dfs(root, x, y, p, 0);
        return (p[0][0] == p[1][0] && p[0][1] != p[1][1]);
    }
};