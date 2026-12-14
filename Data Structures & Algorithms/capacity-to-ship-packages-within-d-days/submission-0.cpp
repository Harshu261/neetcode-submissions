class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int l = *max_element(weights.begin(),weights.end());
        int r = 0;
        for (int &num : weights) r+= num;

        while (l <= r){
            int count = 1;int total = 0;
            int mid = l + (r-l)/2;
            for (int w : weights){
                
                if (total + w > mid){
                    count++;
                    total = w;
                }else{
                    total += w;
                }
            }
            if (count <= days){
                r = mid-1;
            }else{
                l = mid+1;
            }
            
        } 
        return l;
    }
};