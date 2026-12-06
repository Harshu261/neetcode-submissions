class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        vector <vector<int>> result;
        sort(nums.begin(),nums.end());
        int n = nums.size();
        if (n < 4) return result;
        int l=0;int r=0;
        long long sum;
        for (int i = 0 ; i < n-3 ; i ++){
        if ( i > 0 && nums[i] == nums[i-1]) continue;
            for (int j = i+1 ; j < n-2 ; j++){
                if ( j > i+1 && nums[j] == nums[j-1]) continue;
                l = j+1;
                r = n-1;
                while (l < r){
                    sum = (long long) nums[i] + nums[j] + nums[l] + nums[r];
                    if (sum == target){
                        result.push_back({nums[i],nums[j],nums[l],nums[r]});
                        l++;
                        r--;
                        while (l < r && nums[l] == nums[l-1]) l++;
                        while (l < r && nums[r] == nums[r+1]) r--;
                    }
                    else if(sum > target){
                        r--;
                    }
                    else{
                        l++;
                    }
                }
            }
        }
        return result;
    }
};