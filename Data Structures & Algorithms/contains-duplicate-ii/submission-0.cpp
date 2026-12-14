class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        if ( k == 0 ) return false;
        unordered_set <int> hsh;
        
        int n = nums.size();
        for(int i = 0; i < n ; i++){
            
            if (hsh.find(nums[i]) != hsh.end()){
                return true;
            }
            hsh.insert(nums[i]);
            if (hsh.size() > k){
                hsh.erase(nums[i-k]);
            }
        }
        return false;
    }
};