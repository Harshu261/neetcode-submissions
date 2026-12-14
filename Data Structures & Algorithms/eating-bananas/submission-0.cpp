class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int r = *max_element(piles.begin(),piles.end());
        int l = 1;
        int ans = r;
        while (l <= r){
            int mid = l + (r-l)/2;
            long long total_hours = 0;
            for (int num : piles) total_hours += ((long long)num+mid-1)/mid;
            if (total_hours <= h){
                ans = mid;
                r = mid-1;
            }else{
                l = mid+1;
            }
        }
        return ans;


    }
};
