class Solution {
private :
    vector <int> st;
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {

        for (const auto & num : asteroids){
            bool destroyed = false;
            while (!st.empty() && st.back() > 0 && num < 0){
                if (st.back() < -num){
                    st.pop_back();
                }
                else if(st.back() == -num){
                    st.pop_back();
                    destroyed = true;
                    break;
                }
                else{
                    destroyed = true;   
                    break; 
                }
            }
            if (!destroyed){
                st.push_back(num);
            }
        }

        return st;
    }
};