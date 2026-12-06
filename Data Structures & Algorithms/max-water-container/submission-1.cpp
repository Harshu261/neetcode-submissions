class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();       
        int maxi = -1;
        int l = 0;
        int r = n-1;
        int side;int area;
        while (l < r){
            side = min(heights[l],heights[r]);
            area = (r-l)*side;
            maxi = max(area,maxi);
            if(heights[l] < heights[r]){
                l++;
            }
            else{
                r--;
            }
            
        }
        return maxi;
    }
};
