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
    TreeNode* minNode(TreeNode* root){
        while(root && root->left){
            root = root->left;
        }
        return root;
    }
    TreeNode* deleteNode(TreeNode* root, int key) {
        if (!root) return nullptr;
        if (key < root->val){
            root->left =  deleteNode(root->left,key);
        }else if(key > root->val){
            root->right = deleteNode(root->right,key);
        }else{
            if (!root->left){
                TreeNode* rightptr = root->right;
                delete root;
                return rightptr;
            }
            if(!root->right){
                TreeNode* leftptr = root->left;
                delete root;
                return leftptr;
            }
            TreeNode* successor = minNode(root->right);
            root->val = successor->val;
            root->right = deleteNode(root->right,successor->val);
        }
        
        return root;
    }
};