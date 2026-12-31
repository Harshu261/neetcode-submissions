class Solution {
public:
    vector <vector<int>> result;
    vector <int> path;
    void dfs(int remaining,vector<int> &candidates,vector<int>&path,int index){
        if(remaining == 0){
            result.push_back(path);
            return;
        }
        for(int i = index ; i < candidates.size(); i++){
            if(i > index && candidates[i] == candidates[i-1] ){
                continue;
            }
            if ( candidates[i] > remaining){
                break;
            }
            path.push_back(candidates[i]);
            dfs(remaining-candidates[i],candidates,path,i+1);
            path.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        result.clear();path.clear();
        sort(candidates.begin(),candidates.end());
        dfs(target,candidates,path,0);
        return result;
    }
};
