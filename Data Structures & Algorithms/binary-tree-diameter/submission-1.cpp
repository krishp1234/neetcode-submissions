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
    int result = 0;
    int diameterOfBinaryTree(TreeNode* root) {
        max_depth(root);
        return result;
        
    }
    int max_depth(TreeNode* root){
        if(!root){
            return 0;
        }
        int left = max_depth(root->left);
        int right = max_depth(root->right);
        result = max(result, left + right);
        return 1 + max(left, right);
    }
};
