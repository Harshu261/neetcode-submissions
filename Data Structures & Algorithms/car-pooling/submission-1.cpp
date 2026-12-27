class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        sort(trips.begin(), trips.end(), [](const vector<int>& a, const vector<int>& b) {
            return a[1] < b[1];
        });

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        int current = 0;

        for (const auto& t : trips) {
            int passengers = t[0];
            int from = t[1];
            int to = t[2];

            while (!pq.empty() && pq.top().first <= from) {
                current -= pq.top().second;
                pq.pop();
            }

            current += passengers;
            if (current > capacity) {
                return false;
            }

            pq.push({to, passengers});
        }

        return true;
    }
};
