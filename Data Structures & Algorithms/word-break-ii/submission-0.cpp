class Solution {
public:
    void dfs(string &s,unordered_set<string>&wordDict,int i,vector<string> &curr,vector<string> &res){
        if (i == s.size()){
            if(!curr.empty()){
                string path;
                for(int k = 0 ;k < curr.size();k++){
                    if(k > 0) path+=' ';
                    path+=curr[k];
                }
                res.push_back(path);
            }
            return;
        }
        for(int j = i ; j < s.size();j++){
            string sub = s.substr(i,j-i+1);
            if (wordDict.find(sub) != wordDict.end()){
                curr.push_back(sub);
                dfs(s,wordDict,j+1,curr,res);
                curr.pop_back();
            }
        }       
    }
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        vector <string> curr;
        vector<string> res;
        unordered_set<string> wordDictset(wordDict.begin(),wordDict.end());
        dfs(s,wordDictset,0,curr,res);
        return res;
    }
};