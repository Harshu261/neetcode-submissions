class Solution {
public:
    string longestDiverseString(int a, int b, int c) {
        string result = "";
        priority_queue<pair<int,char>> pq;
        if (a > 0 ) pq.push({a,'a'});
        if (b > 0 ) pq.push({b,'b'});
        if (c > 0 ) pq.push({c,'c'});
        while (!pq.empty()){
            auto [count,ch] = pq.top();pq.pop();
            int n = result.size();
            if (n >= 2 && ch == result[n-2] && ch == result[n-1]){
                if(pq.empty()) break;
                auto [count2,ch2] = pq.top();pq.pop();
                result+=ch2;
                count2--;
                if(count2 > 0 ){
                    pq.push({count2,ch2});
                }
            }else{
                result+= ch;
                count--;
            }
            if(count > 0){
                pq.push({count,ch});
            }
        }
        return result;
    }
};