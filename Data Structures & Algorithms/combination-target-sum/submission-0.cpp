class Solution {
public:
    vector <vector<int>> result;
    vector <int> path;
    int sumarr(vector<int> &nums){
        int tot = 0;
        for (auto &num : nums){
            tot += num;
        }
        return tot;
    }
    void dfs(vector<int> &path,int index,int target,vector<int>&nums){
        if (sumarr(path) == target){
            result.push_back(path);
            return;
        }
        for (int i = index ; i < nums.size() ;i++){
            path.push_back(nums[i]);
            if (sumarr(path) <= target){
                dfs(path,i,target,nums);

            }
            path.pop_back();
        }

    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        result.clear();path.clear();
        dfs(path,0,target,nums);
        return result;
    }
};
