class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        int i = 0;int j = 0;
        unordered_set <int> hsh;
        int n = nums.size();

        while (j < n){
            if (hsh.find(nums[j]) != hsh.end()){
                return true;
            }
            hsh.insert(nums[j]);


            if (j - i >= k){
                hsh.erase(nums[i]);
                i++;
            }
            j++;
        }
        return false;

    }
};