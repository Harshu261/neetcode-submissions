class Solution {
public:
    string simplifyPath(string path) {
        stack <string> st;
        stringstream ss(path);
        string token;
        while (getline(ss,token,'/')){
            if (token == "" || token == "."){
                continue;
            }
            else if (token == ".."){
                if (!st.empty()){
                st.pop();
                }  
            }else{
                st.push(token);
            }
        }
        if (st.empty()) return "/";
        string s = "";
        while (!st.empty()) {
            s = "/" + st.top() + s;
            st.pop();
        }
        return s;
    }
};