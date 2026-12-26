class Twitter {
    struct Tweet {
        int time;
        int id;
    };

    struct Node {
        int time;
        int tid;
        int uid;
        int idx;
    };

    struct Compare {
        bool operator()(const Node& a, const Node& b) const {
            return a.time < b.time; // max-heap by most recent post
        }
    };

    int timer = 0;
    unordered_map<int, unordered_set<int>> following;
    unordered_map<int, vector<Tweet>> tweets;

public:
    Twitter() {}

    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({timer++, tweetId});
    }

    vector<int> getNewsFeed(int userId) {
        priority_queue<Node, vector<Node>, Compare> maxHeap;

        auto pushLatest = [&](int uid) {
            auto it = tweets.find(uid);
            if (it != tweets.end() && !it->second.empty()) {
                int idx = static_cast<int>(it->second.size()) - 1;
                const Tweet& t = it->second[idx];
                maxHeap.push({t.time, t.id, uid, idx});
            }
        };

        pushLatest(userId);
        auto fit = following.find(userId);
        if (fit != following.end()) {
            for (int uid : fit->second) {
                if (uid != userId) {
                    pushLatest(uid);
                }
            }
        }

        vector<int> result;
        result.reserve(10);
        while (!maxHeap.empty() && result.size() < 10) {
            Node curr = maxHeap.top();
            maxHeap.pop();
            result.push_back(curr.tid);

            if (curr.idx > 0) {
                int nextIdx = curr.idx - 1;
                const Tweet& nextTweet = tweets[curr.uid][nextIdx];
                maxHeap.push({nextTweet.time, nextTweet.id, curr.uid, nextIdx});
            }
        }
        return result;
    }

    void follow(int followerId, int followeeId) {
        following[followerId].insert(followeeId);
    }

    void unfollow(int followerId, int followeeId) {
        auto it = following.find(followerId);
        if (it != following.end()) {
            it->second.erase(followeeId);
        }
    }
};
