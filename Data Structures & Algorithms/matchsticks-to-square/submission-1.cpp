class Solution {
public:
    
    bool dfs(vector<int> &matchsticks,int target,int i,vector<int> &sides){
        if (i == matchsticks.size()){
            return sides[0] == target && sides[1] == target && sides[2] == target && sides[3] == target ;
        }
        int stick = matchsticks[i];
        unordered_set<int> tried;
        
        for (int k = 0 ; k < 4 ;k++){
            if(sides[k]+ stick > target ) continue;
            if (tried.count(sides[k])) continue;
            tried.insert(sides[k]);
            sides[k]+= stick;
            if (dfs(matchsticks,target,i+1,sides)){
                return true;
            }
            sides[k]-=stick;
        }
        return false;
        
    }
    bool makesquare(vector<int>& matchsticks) {
        int tot = 0;
        for(auto &i : matchsticks){
            tot+=i;
        }
        if (tot%4 != 0){
            return false;
        }
        int target = tot/4;
        for(auto &i : matchsticks){
            if (i > target){
                return false;
            }
        }
        vector <int> sides(4,0);
        sort(matchsticks.begin(),matchsticks.end(),greater<int>());
        return dfs(matchsticks,target,0,sides);
    }
};