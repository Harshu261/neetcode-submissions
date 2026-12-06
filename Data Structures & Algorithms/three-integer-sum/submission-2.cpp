class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector <vector<int>> result;
        sort(nums.begin(),nums.end());
        int n = nums.size();

        int sum;
        for (int i = 0 ; i < n ; i++){
        if (i > 0 && nums[i] == nums[i - 1]) continue;
        if (nums[i] > 0) break;
        int j = i+1;int k = n-1;
        while (j < k){
            sum = (nums[i] + nums[j] + nums[k]);
            if (sum == 0){
                result.push_back({nums[i],nums[j],nums[k]});
                j++;
                k--;
                                // Skip duplicate values for the second and third elements
            while (j < k && nums[j] == nums[j - 1]) j++;
            while (j < k && nums[k] == nums[k + 1]) k--;
                }

                
            else if (sum < 0){
                j++;
                }
            else{
                k--;
            }
            
        }
    }
        return result;
    }
};
