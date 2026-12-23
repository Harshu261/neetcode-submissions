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
    vector<int> rightSideView(TreeNode* root) {
       
        queue <TreeNode*> q;
        q.push(root);
        vector <int> result;
        if (!root) return result;
        while (!q.empty()){
            int qlen = q.size();
            for (int i = 0 ; i < qlen ; i++){
                TreeNode* node = q.front();
                q.pop();
                if (i == qlen-1){
                    result.push_back(node->val);
                }
                if (node->left) q.push(node->left);
                if (node->right) q.push(node->right);

            }
        }
        return result;
    }
};
