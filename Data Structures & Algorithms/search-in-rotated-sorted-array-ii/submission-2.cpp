class Solution {
public:
    bool search(vector<int>& nums, int target) {
       int n = nums.size();
       int l = 0;int r = n-1;
       while (l <= r){
        int mid = l +(r-l)/2;
        if (nums[mid] == target){
            return true;
        }
        if (nums[mid] == nums[l] && nums[mid] == nums[r]){
            l++;r--;
            continue;
        }
        if (nums[mid] >= nums[l]){
            if (nums[mid] > target  && target >= nums[l]){
                r = mid-1;
            }else l = mid+1;
        }else{
            if ( nums[r] >= target && target > nums[mid]){
                l = mid+1;
            }else r = mid-1;
        }
       }
       return false; 
    }
};