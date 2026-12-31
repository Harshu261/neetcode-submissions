class Solution {
public:
    int total = 0;
    int backtrack(int index,int total, vector <int> nums){
        if (index == nums.size()) return total;        
        
        return backtrack(index+1,total^nums[index],nums) +backtrack(index+1,total,nums);
    }
    int subsetXORSum(vector<int>& nums) {
        return backtrack(0,0,nums);
    }
};