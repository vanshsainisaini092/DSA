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
    int diameterOfBinaryTree(TreeNode* root) { 
        int maxi=0;
         find(root, maxi);
        return maxi;
        }

    //    optimal solution

    int find(TreeNode* root, int &maxi) {

        if (root == NULL) {
            return 0;
        }

        int left = find(root->left, maxi);
        int right = find(root->right, maxi);
        maxi = max(maxi, left + right);

        return max(left, right) + 1;
    }

    // brute force solution

    // int leftheight(TreeNode* root) {
    //     if (root == NULL) {
    //         return 0;
    //     }
    //     int left = leftheight(root->left);
    //     int right = leftheight(root->right);

    //     return max(left, right) + 1;
    // }

    // int rightheight(TreeNode* root) {
    //     if (root==NULL ) {
    //         return 0;
    //     }
    //     int left = rightheight(root->left);
    //     int right = rightheight(root->right);

    //     return max(left, right) + 1;
    // }
    // int find(TreeNode* root,int maxi) {

    //     if (root == NULL) {
    //         return maxi;
    //     }
    //     int left = leftheight(root->left);
    //     int right = rightheight(root->right);

    //      maxi = max(maxi, right + left);

    //     maxi=find(root->left,maxi);
    //    maxi= find(root->right,maxi);

    //     return maxi;
};