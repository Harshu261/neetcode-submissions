class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int cand1 = 0;int cand2 = 0;
        int count1 =0; int count2 = 0;     
        int n = nums.size();
        for (int num : nums){
            if (cand1 == num) count1++;
            else if (cand2 == num) count2++;
            else if (count1 == 0) {
                cand1 = num;
                count1 = 1;
            }
            else if (count2 == 0) {
                cand2 = num;
                count2 = 1;
            }
            else {
                count1--;
                count2--;
            }

         }
        int threshold = floor(n/3);
        vector <int> ans;
        if (count(nums.begin(),nums.end(),cand1) > threshold) ans.push_back(cand1);
        if (cand2 != cand1 && count(nums.begin(),nums.end(),cand2) > threshold) ans.push_back(cand2);
        
        return ans;
    }
};