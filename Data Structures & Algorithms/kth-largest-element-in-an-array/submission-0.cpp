class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int,vector<int>, decltype([](const int a,const int b){
            return a > b;
        })> minheap;
        for(int num : nums){
            minheap.push(num);
            if(minheap.size() > k){
                minheap.pop();
            }
        }
        return minheap.top();
    }
};
