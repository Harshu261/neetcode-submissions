class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int n = arr.size();
        int l = 0;int r = n-1;
        while (r-l+1 != k){
            int a = arr[l]; int b = arr[r];
            if (abs(a-x) > abs(b-x)){
                l++;
            }
            else if (abs(a-x) < abs(b-x)){
                r--;
            }
            else{
                r--;
            }

        }
        return vector <int> (arr.begin()+l , arr.begin()+r+1);
    }
};