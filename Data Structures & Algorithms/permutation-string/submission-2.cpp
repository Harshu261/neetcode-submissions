class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int m = s1.size();
        int n = s2.size();
        if (m > n) return false;
        unordered_map <char,int> mp1;
        unordered_map <char,int> mp2;
        int matches = 0;
        for (int i = 0 ; i < m ; i++){
            mp1[s1[i]]++;
            mp2[s2[i]]++;
        }  
        int i = 0;
        for (int j = m ; j < n ; j++){
            if (mp1 == mp2) return true;
            mp2[s2[j]]++;
            mp2[s2[i]]--;
            if (mp2[s2[i]] == 0){
                mp2.erase(s2[i]);
            }
            i++;

        }
        return mp1 == mp2;
    }
};
