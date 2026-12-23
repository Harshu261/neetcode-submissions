class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map <int,int> mp;
        int n = nums.size();
        for(const auto &num : nums){
            mp[num]++;
        }
        vector <vector<int>> buckets(n+1);
        for (auto &[num,freq] : mp){
            buckets[freq].push_back(num);
        }
        vector<int> result;
        for (int i = n ; i > 0 ; i--){
            for (auto &num : buckets[i]){
                result.push_back(num);
            }
            if (result.size() == k) return result;
        }
        return {};
    }
};
