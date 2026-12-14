class Solution {
public:
    string decodeString(string s) {
        stack <string> st;
        int n  = s.size();
        
        for (int i = 0 ;i < n ; i++){
            if (s[i] == ']'){
                string temp = "";string k = "";
                while (!st.empty() && st.top() != "["){
                    temp = st.top()+temp;
                    st.pop();
                }
                st.pop();
                while (!st.empty() && isdigit(st.top()[0])){
                    k = st.top() + k;
                    st.pop();
                }
                int ki = stoi(k);
                while(ki > 0){
                    st.push(temp); 
                    ki--;  
                }
            }else{
                st.push(string(1,s[i]));
            }
        }
        string result = "";
        while (!st.empty()){
            result = st.top() + result;
            st.pop();
        }
        return result;

    }
};