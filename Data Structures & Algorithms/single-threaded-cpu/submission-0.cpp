class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        int n = tasks.size();
        priority_queue<pair<int,int>,vector<pair<int,int>>,decltype([](const pair<int,int> &p1,const pair<int,int> &p2){
            if (p1.first != p2.first){
                return p1.first > p2.first;
            }
            return p1.second > p2.second;
        })> readyq;
        long long timer = 0;
        vector <pair<int,int>> arrivaltime;
        for(int i  = 0 ; i < tasks.size() ;i++){           
            arrivaltime.push_back({tasks[i][0],i});
        }
        int currtask = 0;
        sort(arrivaltime.begin(),arrivaltime.end());
        vector <int> result;
        while (!readyq.empty() || currtask < n){
            if (currtask < n && timer <= arrivaltime[currtask].first && readyq.empty()){
                timer = arrivaltime[currtask].first;
            }
            while (currtask < n && timer >= arrivaltime[currtask].first ){
                readyq.push({tasks[arrivaltime[currtask].second][1],arrivaltime[currtask].second});
                currtask++;
            }
            
            result.push_back(readyq.top().second);
            timer+= readyq.top().first;
            readyq.pop();
        }
        return result;
    }
};