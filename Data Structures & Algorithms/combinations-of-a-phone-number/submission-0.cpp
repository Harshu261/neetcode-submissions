class Solution {
public:
    vector<string> result;
    string path;
    unordered_map<char, string> mp = {
        {'2', "abc"}, {'3', "def"}, {'4', "ghi"}, {'5', "jkl"},
        {'6', "mno"}, {'7', "pqrs"}, {'8', "tuv"}, {'9', "wxyz"}
    };
    void dfs(string &digits,string &path,int i){
        if (path.size() == digits.size()){
            result.push_back(path);
            return;
        }
        string &letters = mp[digits[i]];
        for(char ch : letters){
            path.push_back(ch);
            dfs(digits,path,i+1);
            path.pop_back();
        }
        
    }
    vector<string> letterCombinations(string digits) {
        if (digits.empty()) return {};
        dfs(digits,path,0);
        return result;
    }
};
