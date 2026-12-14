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
    bool isBalanced(TreeNode* root) { return heightdiff(root) != -1; }
    int heightdiff(TreeNode* root) {

        if (root == NULL) {
            return 0;
        }
        int left = heightdiff(root->left);
        if (left == -1) {
            return -1;
        }
        int right = heightdiff(root->right);
        if (right == -1) {
            return - 1;
        }
        if (abs(left - right) > 1) {
            return -1;
        }
        return max(left, right) + 1;
    }
};