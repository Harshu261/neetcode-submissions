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
    int maxi = INT_MIN;
    int PathSum(TreeNode* root){
        if (!root) return 0;
        int leftgain =max(0,PathSum(root->left));
        int rightgain = max(0,PathSum(root->right));
        maxi = max(maxi,leftgain+rightgain+root->val);
        return root->val + max(leftgain,rightgain);
    }
    int maxPathSum(TreeNode* root) {
        PathSum(root);
        return maxi;
    }
};
