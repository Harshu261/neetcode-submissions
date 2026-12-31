class Solution {
public:
    vector <string> result;
    string path;
    void dfs(string path,int open,int close,int n){
        if(path.size() == 2*n){
            result.push_back(path);
            return;
        }
        if (open < n){
            path.push_back('(');
            dfs(path,open+1,close,n);
            path.pop_back();
        }
        if(close < open){
            path.push_back(')');
            dfs(path,open,close+1,n);
            path.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        dfs(path,0,0,n);
        return result;
    }
};
