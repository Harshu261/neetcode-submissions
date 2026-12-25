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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        if(preorder.empty() || inorder.empty()) return nullptr;
        TreeNode *root = new TreeNode(preorder[0]);
        auto it = find(inorder.begin(),inorder.end(),preorder[0]);
        int mid = it - inorder.begin();
        vector<int> left(preorder.begin()+1,preorder.begin()+mid+1);
        vector<int> leftin(inorder.begin(),inorder.begin()+mid);
        vector<int> right(preorder.begin()+mid+1,preorder.end());
        vector<int> rightin(inorder.begin()+mid+1,inorder.end());
        root->left = buildTree(left,leftin);
        root->right = buildTree(right,rightin);
        return root;
    }
};
