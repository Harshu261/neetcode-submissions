class MinStack {
private:
    stack <int> st,help;
public:
    MinStack() {
        
    }
    
    void push(int val) {
        st.push(val);
        if (help.empty()){
            help.push(val);
        }
        else{
        help.push(min(help.top(),val));
        }
    }
    
    void pop() {
        st.pop();
        help.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return help.top();
    }
};
