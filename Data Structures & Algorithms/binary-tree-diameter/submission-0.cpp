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
    int diameter(TreeNode* node,int &result){
        if (!node) return 0;
        result = max(result,diameter(node->left,result) + diameter(node->right,result));
           return 1+max(diameter(node->left,result) , diameter(node->right,result));
        } 
    
    int diameterOfBinaryTree(TreeNode* root) {
        int result = 0;
        diameter(root,result);
        return result;
    }
};
