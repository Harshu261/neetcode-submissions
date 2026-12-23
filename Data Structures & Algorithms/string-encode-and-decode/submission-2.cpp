class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded_string = "";
        for (const auto &s : strs){
            encoded_string += to_string(s.length()) + "#" + s ;
        }
        return encoded_string;
    }

    vector<string> decode(string s) {
        size_t i = 0;
        size_t n = s.length();
        vector <string> decoded_strs;
        while (i < n){
            size_t hash_pos = s.find("#",i);
            int len = stoi(s.substr(i,hash_pos-i));
           
            size_t start = hash_pos+1;
            decoded_strs.push_back(s.substr(start,len));
            i = start + len;
        }
        return decoded_strs;
    }
};
