class Solution {
public:
    bool isAnagram(string s, string t) {
        int n = s.size();int m = t.size();
        if (n!=m) return false;
        unordered_map <char,int> mp;
        for (const auto &c : s){
            mp[c]++;
        }
        for (const auto &c : t){
            mp[c]--;
            if (mp[c] < 0 ) return false;
        }

        return true;
    }
};
