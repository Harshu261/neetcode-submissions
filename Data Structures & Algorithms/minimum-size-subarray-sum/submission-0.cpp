class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
       int n = nums.size();
       int currsum = 0;
       int i = 0;int mini = INT_MAX;
       for (int j = 0 ; j < n ; j++){
        currsum += nums[j];
        
        while (currsum >= target){
            mini = min(mini,j-i+1);
            currsum -= nums[i];
            i++;
        }
       }
       return (mini == INT_MAX ? 0 : mini);
    }
};