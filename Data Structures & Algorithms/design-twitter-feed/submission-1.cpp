#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <queue>
#include <utility>

using namespace std;

class Twitter {
private:
    struct Tweet {
        int time;
        int id;
    };

    int timestamp;
    unordered_map<int, unordered_set<int>> following;
    unordered_map<int, vector<Tweet>> tweets;

public:
    Twitter() : timestamp(0) {}

    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({timestamp++, tweetId});
    }

    vector<int> getNewsFeed(int userId) {
        struct Node {
            int time;
            int tweetId;
            int ownerId;
            int idx; // index in tweets[ownerId] from the back
            bool operator<(const Node& other) const {
                return time < other.time; // max-heap by timestamp
            }
        };

        priority_queue<Node> pq;

        unordered_set<int> sources = following[userId];
        sources.insert(userId); // include user's own tweets

        for (int uid : sources) {
            const auto& userTweets = tweets[uid];
            if (!userTweets.empty()) {
                int lastIdx = static_cast<int>(userTweets.size()) - 1;
                pq.push({userTweets[lastIdx].time, userTweets[lastIdx].id, uid, lastIdx});
            }
        }

        vector<int> feed;
        while (!pq.empty() && feed.size() < 10) {
            Node curr = pq.top();
            pq.pop();
            feed.push_back(curr.tweetId);

            if (curr.idx > 0) {
                int nextIdx = curr.idx - 1;
                const auto& ownerTweets = tweets[curr.ownerId];
                pq.push({ownerTweets[nextIdx].time, ownerTweets[nextIdx].id, curr.ownerId, nextIdx});
            }
        }

        return feed;
    }

    void follow(int followerId, int followeeId) {
        if (followerId == followeeId) return;
        following[followerId].insert(followeeId);
    }

    void unfollow(int followerId, int followeeId) {
        if (followerId == followeeId) return;
        following[followerId].erase(followeeId);
    }
};
