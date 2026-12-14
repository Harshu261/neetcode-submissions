class Solution {
public:
    int characterReplacement(string s, int k) {
        int i = 0; 
        int n = s.size();
        unordered_map <char,int> mp;
        int max_length = 0;int maxFreq = 0;
        for (int j = 0 ; j < n ; j++){
            mp[s[j]]++;
            maxFreq = max(maxFreq,mp[s[j]]);
            int w = j - i + 1;
            if (w - maxFreq <= k){
                max_length = max(max_length,w);
            }   
            else{
                mp[s[i]]--;
                i++;
            }
        }
        return max_length;
    }

};
