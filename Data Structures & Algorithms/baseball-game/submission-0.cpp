class Solution {
public:
    int calPoints(vector<string>& operations) {
       stack <int> st;
       for ( const auto &c : operations){
         if(c == "+"){
            int last = st.top();
            st.pop();
            int second = st.top();
            st.push(last);
            st.push(last + second);
        }
        else if(c == "C"){
            st.pop();
        }
        else if (c =="D"){            
            st.push(2*st.top());
        }
        else{
            st.push(stoi(c));
        }
        
       } 
       int total = 0;
       while(!st.empty()){
        total += st.top();
        st.pop();
       }    
       return total;
    }
};