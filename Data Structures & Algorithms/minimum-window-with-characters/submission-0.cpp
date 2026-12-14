class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map <char,int> window,countT;
        int have = 0;
        for (char c : t){
            countT[c]++;
        }
        int m = s.size();
        int minlen = INT_MAX;
        int need = countT.size();
        int i = 0;
        int start_idx = 0;
        for (int j = 0 ; j < m ; j++){
         window[s[j]]++;

         if (countT[s[j]] > 0 && countT[s[j]] == window[s[j]]){
            have++;
         }
         while (have == need){
            if(j-i+1 < minlen){
                minlen = j-i+1;
                start_idx = i;
            }
            window[s[i]]--;    
            if (countT[s[i]] > 0 && countT[s[i]] > window[s[i]]) have--;     
            i++;
         }
        }
        return (minlen == INT_MAX ? "" : s.substr(start_idx,minlen));
    }
};
