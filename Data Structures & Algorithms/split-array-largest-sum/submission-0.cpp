class Solution {
public:
    bool canSplit(int largest,vector<int>& nums,int k){
        int count = 1;
        int currsum =0;
        for (int &n : nums){
            currsum += n;
            if (currsum > largest){
                count++;
                currsum = n;
            }
        }
        return (count <= k);
    }
    int splitArray(vector<int>& nums, int k) {
        int l = *max_element(nums.begin(),nums.end());
        int r = 0;
        for (const auto &num : nums) r+=num;
        int res = r;
        while (l <= r){
            int mid = l + (r-l)/2;
            if (canSplit(mid,nums,k)){
                res = mid;;
                r = mid-1;
            }else {
                l = mid+1;
            }
        }
        return res;

    }
};