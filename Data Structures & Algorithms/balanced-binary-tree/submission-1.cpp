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
    int diff(TreeNode* root , bool &balanced){
        if (!root) return 0;
        int right = diff(root->right,balanced);
        int left = diff(root->left,balanced);
        balanced = (abs(right - left) > 1) ? false : balanced;
        return 1 + max(right,left);
    }
    bool isBalanced(TreeNode* root) {
        bool balanced = true;
        diff(root,balanced);
        return balanced;
    }
};
