class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";
        int n = strs.size();
        string pf = strs[0];
        for (int i = 0 ; i < n ;i++){
            while (strs[i].find(pf) != 0){
                pf = pf.substr(0,pf.size()-1);
                if ( pf.empty()) return ""; 
            }
        }
        return pf;
    }
};