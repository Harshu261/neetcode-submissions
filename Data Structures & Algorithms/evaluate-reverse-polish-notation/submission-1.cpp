class Solution {
private :
    stack <int> st;
public:
    int evalRPN(vector<string>& tokens) {
        int n = tokens.size();
        for (int i = 0 ; i < n ; i++){
            string c = tokens[i];
            if (c == "+" || c == "-" || c == "*" || c == "/"){
                int l = st.top();st.pop();
                int s = st.top();st.pop();
                if (c == "+") st.push(s+l);
                else if (c == "-") st.push(s-l);
                else if (c == "/") st.push(s/l);
                else st.push(s*l);
            }
            else {
                st.push(stoi(c));
            }
        }
        return st.top();
    }
};
