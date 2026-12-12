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
    int find(TreeNode* root,int left,int right) {

        if (root == NULL) {
            return 0;
        }
        left = find(root->left,left,right);
        right = find(root->right,left,right);

        return max(left, right) + 1;
    }

    int maxDepth(TreeNode* root) { 
        
        return find(root, 0, 0); 
        
        }
};