class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char, int> freq;
        for (char c : tasks) {
            freq[c]++;
        }

        priority_queue<int> maxheap;
        for (const auto& [ch, count] : freq) {
            maxheap.push(count);
        }

        queue<pair<int, int>> cooldown;
        int time = 0;

        while (!maxheap.empty() || !cooldown.empty()) {
            time++;

            if (!maxheap.empty()) {
                int count = maxheap.top();
                maxheap.pop();
                if (count - 1 > 0) {
                    cooldown.push({count - 1, time + n});
                }
            } else {
            
                time = cooldown.front().second;
            }

            if (!cooldown.empty() && cooldown.front().second == time) {
                maxheap.push(cooldown.front().first);
                cooldown.pop();
            }
        }

        return time;
    }
};
