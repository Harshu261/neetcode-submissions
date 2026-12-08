class Solution {
public:
    int trap(vector<int>& height) {
      int n = height.size();
      vector <int> prefix(n);
      vector <int> suffix(n);
      int maxi = 0;
      int result = 0;
      prefix.push_back(maxi);
      for (int i = 0 ; i < n ; i++){
        maxi = max(height[i],maxi);
        prefix[i] = maxi;
      }
      maxi = 0;
      for (int i = n-1 ; i >= 0 ; i--){
        maxi = max(height[i],maxi);
        suffix[i] = maxi;
      }
      for (int i = 0 ; i < n ; i++){
        if (min(suffix[i],prefix[i]) - height[i] > 0){
            result += min(suffix[i],prefix[i]) - height[i];
        }
      }
      return result;

    }
};
