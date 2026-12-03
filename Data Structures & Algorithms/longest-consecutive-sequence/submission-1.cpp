class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set <int> numset(nums.begin(),nums.end());
        int longest =0 ;
        for (int num : numset){
            if (numset.find(num-1) == numset.end()){
                int curr = 1;
                int currentnum = num;
                while (numset.find(currentnum+1) != numset.end()){
                    curr += 1;
                    currentnum += 1;
                }    
                longest = max(curr,longest);
            }
        }
        return longest;
    }
};
