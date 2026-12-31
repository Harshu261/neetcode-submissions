class Solution {
public:
    vector <vector<int>> result;
    vector <int> path;
    vector <bool> visited;
    void dfs(vector<int> &nums,vector<int> &path,vector<bool>&visited){
        if(path.size() == nums.size()){
            result.push_back(path);
            return;
        }
        for(int i = 0 ; i < nums.size() ;i++){
            if(visited[i]) continue;
            if (i > 0 && nums[i] == nums[i-1] && (!visited[i-1])){
                continue;
            }   
            visited[i] = true;
            path.push_back(nums[i]);
            dfs(nums,path,visited);
            path.pop_back();
            visited[i] = false;
        }

    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        // result.clear();path.clear();
        visited.assign(nums.size(),0);
        sort(nums.begin(),nums.end());
        dfs(nums,path,visited);
        return result;
    }
};