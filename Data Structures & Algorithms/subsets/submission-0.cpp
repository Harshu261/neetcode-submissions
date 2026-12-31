class Solution {
public:
    vector <vector<int>> result;
    vector <int> store;
    void dfs(int index,vector<int> &nums){
        if (index == nums.size()){
            result.push_back(store);
            return;
        }
        store.push_back(nums[index]);
        dfs(index+1,nums);
        store.pop_back();
        
        dfs(index+1,nums);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        result.clear();
        store.clear();
        dfs(0,nums);
        return result;
    }
};
