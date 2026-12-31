class Solution {
public:
    vector <vector<int>> result;
    vector <int> path;vector <bool> visited;
    void dfs(int n ,int k,vector <int> &path,int index){
        if (path.size() == k){
            result.push_back(path);
            return;
        }
        for(int i = index ; i <= n ;i++){
            path.push_back(i);
            dfs(n,k,path,i+1);
            path.pop_back();
        }

    }
    vector<vector<int>> combine(int n, int k) {
        result.clear();path.clear();
        dfs(n,k,path,1);
        return result;
    }
};