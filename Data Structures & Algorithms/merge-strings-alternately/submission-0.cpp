class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string merged = "";
        int len1 = word1.size(); int len2 = word2.size();
        int l = 0; int r = 0;
        while (l < len1 && r < len2){
            merged += word1[l];
            merged += word2[r];
            l++;r++;
        }
        while (l < len1){
            merged += word1[l];
            l++;
        }
        while (r < len2){
            merged += word2[r];
            r++;
        }
        return merged;
    }
};