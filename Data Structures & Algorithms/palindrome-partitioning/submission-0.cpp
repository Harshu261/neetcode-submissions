class Solution {
public:
    bool isPalindrome(const string &word){
        int i = 0 ;
        int j = word.size()-1;
        while (i < j){
            if(word[i] == word[j]){
                i++;
                j--;
            }else{
                return false;
            }
        }
        return true;
    }
    vector<vector<string>> result;
    vector<string> path;
    void dfs(string &s,int i){
        if (i >= s.size()){
            result.push_back(path);
            return;
        }
        for (int j = i ; j < s.size();j++){
            if (isPalindrome(s.substr(i,j-i+1))){
                path.push_back(s.substr(i,j-i+1));
                dfs(s,j+1);
                path.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
        dfs(s,0);
        return result;
    }
};
