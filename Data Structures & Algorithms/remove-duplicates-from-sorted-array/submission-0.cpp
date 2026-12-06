class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        unordered_set <int> hsh;
        int l = 0;int i =0;
        int n = nums.size();
        while (l < n ){
            if (!hsh.insert(nums[l]).second){
                l++;
            }
            else{
                nums[i] = nums[l];
                i++;
            }
        }
        return  i;
    }
};