class Solution {
public:

    bool dfs(vector<int> &nums,int k,int i,int subsetSum,int target,vector <bool>&used){
        if(k == 0){
            return true;
        }
        if(subsetSum ==  target){
            return dfs(nums,k-1,0,0,target,used);
        }
        for(int j = i ;j < nums.size();j++){
            if (used[j] || subsetSum+nums[j] > target){
                continue;
            }
            used[j] = true;
            if(dfs(nums,k,j+1,subsetSum+nums[j],target,used)){
                return true;
            }
            used[j] = false;
        }
        return false;
    }
    bool canPartitionKSubsets(vector<int>& nums, int k) {
         vector <bool> used;
         used.assign(nums.size(),false);
        if (nums.empty()) return true;
        int n = nums.size();
        int target = 0;
        for(auto &i : nums){
            target+= i;
        }
        target = target/k;
        for(auto &i : nums){
            if(i > target){
                return false;
            }
        }
        return dfs(nums,k,0,0,target,used);
    }
};