class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set <int> seen;
        int n = nums.size();
        for (int i = 0 ; i < n ;i++){
            if (seen.count(nums[i]) == 0){
                seen.insert(nums[i]);
            }
            else if(seen.count(nums[i]) > 0){
                return true;
            }
        }
        return false;
    }
};