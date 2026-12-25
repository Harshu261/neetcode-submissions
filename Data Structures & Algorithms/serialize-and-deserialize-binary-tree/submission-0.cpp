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

class Codec {
public:
    void dfs(TreeNode* root,string &s){
        if (root == nullptr){
            s += "N,";
            return;
        }
        s += to_string(root->val) + ',';
        dfs(root->left,s);
        dfs(root->right,s);
        
    }
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string s = "";
        dfs(root,s);
        return s;
    }
    TreeNode* build(queue<string> &q){
        if (q.empty()) return nullptr;
        string token = q.front();
        q.pop();
        if (token == "N" || token.empty() ){
            return nullptr;
        }
        TreeNode* node = new TreeNode(stoi(token)); 
        node->left = build(q);
        node->right = build(q);
        return node;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        queue <string> q;
        stringstream ss(data);
        string token;
        while(getline(ss,token,',')){
            q.push(token);
        }
        return build(q);
    }
};
