class Twitter {
private:    
   unordered_map<int, set<int>> fo;
   unordered_map<int, vector<pair<int, int>>> posts;
   long long time; 

public:
    Twitter() {
        time = 0;
    }

    void postTweet(int userId, int tweetId) {
        posts[userId].push_back({time++, tweetId});
    }

    // Get the 10 most recent tweet IDs in the user's news feed. Only include tweets from users the user follows or from the user themselves.
    // you can break from the for loop when iterator reaches end or counter equals 10, Then you are building a maxHeap of 10 + 10*followee posts

    // O(10logn + follow*10*logn + fo*logn)
    vector<int> getNewsFeed(int userId) {
        priority_queue<pair<int, int>> maxHeap;
        for(auto userPost : posts[userId]) maxHeap.push(userPost);
        for(auto follow : fo[userId]){
            for(auto foPost : posts[follow])
                maxHeap.push(foPost);
        }
        vector<int> res;
        while(res.size()<10 and maxHeap.size()>0){
            res.push_back(maxHeap.top().second);
            maxHeap.pop();
        }
        return res;
    }

    void follow(int followerId, int followeeId) {
        if (followerId != followeeId)
            fo[followerId].insert(followeeId);
    }

    void unfollow(int followerId, int followeeId) {
        fo[followerId].erase(followeeId);
    }
};