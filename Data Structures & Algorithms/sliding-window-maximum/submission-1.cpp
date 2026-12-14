class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        priority_queue <pair<int,int>> maxheap;
        int n = nums.size();
        vector <int> result;
        for (int i =  0 ; i < n ; i++){
            maxheap.push({nums[i],i});

            if (i >= k-1){
                while (maxheap.top().second <= i-k){
                    maxheap.pop();
                }
                result.push_back(maxheap.top().first);
            }
        }
        return result;
    }
};
