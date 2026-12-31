class Solution {
public:
    vector <vector<int>> result;
    vector<int> path;
    void dfs(int index,vector<int> &nums,vector<int> &path){
        result.push_back(path);
        
        for (int i = index; i < nums.size();i++){
            if (i > index && nums[i] == nums[i-1]){
                continue;
            }

        path.push_back(nums[i]);
        dfs(i+1,nums,path);
        path.pop_back();
        }
        
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        path.clear();result.clear();
        sort(nums.begin(),nums.end());
        dfs(0,nums,path);
        return result;
        
    }
};
