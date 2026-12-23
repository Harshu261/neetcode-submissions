class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        int n = s.size();
        if (n <= 10){
            return {};
        }
        unordered_map <string,int> mp;
        vector <string>result;
        for (int i = 0 ; i <= n-10 ;i++){
            string curr =  s.substr(i,10);
            mp[curr]++;
            if (mp[curr] == 2){
                result.push_back(curr);
            }
        }
        return result;
    }
};
