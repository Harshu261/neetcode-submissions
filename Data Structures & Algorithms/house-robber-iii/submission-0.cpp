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
    pair <int,int>  dfs(TreeNode* node){
        if (!node) return {0,0}; 
        auto [leftrob,leftskip] = dfs(node->left);
        auto [rightrob,rightskip] = dfs(node->right);
        int robbedcurr = node->val + rightskip+leftskip;
        int skipcurr = max(rightrob,rightskip) + max(leftrob,leftskip);
        return {robbedcurr,skipcurr};
    }
    int rob(TreeNode* root) {
        auto [robroot,skiproot] = dfs(root);
        return max(robroot,skiproot); 
    }
};