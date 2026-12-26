class Twitter {
    unordered_map<int, unordered_set<int>> followers; // followerId -> followeeIds
    unordered_map<int, vector<pair<int, int>>> tweets; // userId -> {time, tweetId}
    int timer = 0;

    struct node {
        int uid;
        int time;
        int tid;
        int idx;
    };

public:
    Twitter() {}

    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({timer++, tweetId});
    }

    vector<int> getNewsFeed(int userId) {
        priority_queue<node, vector<node>, decltype([](const node& n1, const node& n2) {
            return n1.time < n2.time;
        })> maxheap;

        if (!tweets[userId].empty()) {
            int idx = static_cast<int>(tweets[userId].size()) - 1;
            auto& [t, id] = tweets[userId][idx];
            maxheap.push({userId, t, id, idx});
        }

        for (int uid : followers[userId]) {
            if (!tweets[uid].empty() && uid != userId) {
                int idx = static_cast<int>(tweets[uid].size()) - 1;
                auto& [t, id] = tweets[uid][idx];
                maxheap.push({uid, t, id, idx});
            }
        }

        vector<int> result;
        while (!maxheap.empty() && result.size() < 10) {
            node res = maxheap.top();
            maxheap.pop();
            result.push_back(res.tid);
            res.idx--;
            if (res.idx >= 0) {
                auto& [t, id] = tweets[res.uid][res.idx];
                maxheap.push({res.uid, t, id, res.idx});
            }
        }
        return result;
    }

    void follow(int followerId, int followeeId) {
        followers[followerId].insert(followeeId);
    }

    void unfollow(int followerId, int followeeId) {
        followers[followerId].erase(followeeId);
    }
};
