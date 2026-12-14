class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector <pair<int,double>> cars;
        for (int i = 0; i < n ; i++){
            double time = static_cast<double>(target - position[i])/speed[i];
            cars.push_back({position[i],time});
        }
        sort(cars.begin(),cars.end(),[](const auto &a,const auto &b){
            return a.first > b.first;
        });
        stack <double> st;
        for (const auto &car : cars){
            if (st.empty() || st.top() < car.second){
                st.push(car.second);
            }
        }
        return st.size();
    }
};
