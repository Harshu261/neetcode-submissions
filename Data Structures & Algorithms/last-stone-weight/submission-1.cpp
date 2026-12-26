class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> maxheap;
        for (int stone : stones){
            maxheap.push(stone);
        }
        while(maxheap.size() > 1){
            int top = maxheap.top();
            maxheap.pop();
            int ltop = maxheap.top();
            if (top == ltop){
                maxheap.pop();
                
            }
            else{
                maxheap.pop();
                maxheap.push(top-ltop);
            }
        }
        return maxheap.size() > 0 ? maxheap.top() : 0;
    }
};
