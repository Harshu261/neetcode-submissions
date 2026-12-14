class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set <char> hsh;
        int n = s.size();
        int i = 0;int currlong = 0;
        for (int j = 0; j < n; j++){

            
            while (hsh.find(s[j]) != hsh.end()){
                hsh.erase(s[i]);
                i++;
            }
            
            hsh.insert(s[j]);
            int w = j-i+1;
            if (w > currlong){
                currlong = w;

            }
        }
        return currlong;
    }
};
