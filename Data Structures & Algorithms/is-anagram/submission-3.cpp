class Solution {
public:
    bool isAnagram(string s, string t) {

        vector <char> chars(26);
        int m = s.size();
        int n = t.size();
        if (m!=n) return false;

        for (int i = 0; i < m ; i++){
            chars[s[i] - 'a']++;
            chars[t[i] - 'a']--;
        }       
        for (int i = 0 ;i < 26 ; i++){
            if (chars[i] != 0) return false;
        }
        return true;
    }
};
