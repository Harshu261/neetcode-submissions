class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        priority_queue <pair<int,int>> maxprofits; // pair profit to capital;
        priority_queue <pair<int,int>,vector<pair<int,int>>, greater<pair<int,int>>> mincapital ; // pair capital to index
        for(int i = 0;i < profits.size() ; i++){
            mincapital.push({capital[i],profits[i]});
        }
        for (int i = 0 ; i < k ; i++){
            while(!mincapital.empty() && mincapital.top().first <= w){
                maxprofits.push({mincapital.top().second,mincapital.top().first});
                mincapital.pop();
            }
            if(maxprofits.empty()) break;
            w += maxprofits.top().first;
            maxprofits.pop();
        }
        return w;
    }
};