class Solution {
public:
    unordered_map <char,int> mp;
    string reorganizeString(string s) {
        for (auto &c : s){
            mp[c]++;
        }
        int n = s.size();
        for(auto &[c,freq] : mp){
            if (freq > (n+1)/2){
                return "";
            }
        }
         auto cmp = [](const pair<char, int>& p1, const pair<char, int>& p2) {
            return p1.second < p2.second;
        };
        priority_queue<pair<char, int>, vector<pair<char, int>>, decltype(cmp)> maxheap(cmp);
        for(auto &[c,freq] : mp){
            maxheap.push({c,freq});
        }
        string result = "";
        pair<char,int> prev = {0,0};
        while(!maxheap.empty()){
            auto curr = maxheap.top();maxheap.pop();
            result+= curr.first;curr.second--;

            if (prev.second > 0 ){
               maxheap.push(prev);
            }
            prev = curr;
        }
         return (result.size()) == n ? result : "";
    }
};