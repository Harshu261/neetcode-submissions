class Solution {
public:
    double distance(pair<int,int> p1){
        return sqrt((p1.first*p1.first) + (p1.second*p1.second));
    }
    pair<int,int> origin = {0,0};


    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
    auto cmp = [&](const pair<int,int> &p1,const pair<int,int> &p2){
        return distance(p1) < distance(p2);
    };
    priority_queue<pair<int,int>,vector<pair<int,int>>,decltype(cmp)> maxheap(cmp);   
        for (auto &point: points){
            maxheap.push({point[0],point[1]});
            if (maxheap.size() > k){
                maxheap.pop();
            }
        }
        vector <vector<int>> result;
        while(!maxheap.empty()){
            auto [x,y] = maxheap.top();
            maxheap.pop();
            result.push_back({x,y});
        }
        return result;
    }
    
};
