class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int W) {
        if(hand.size() % W != 0)
            return false;
        
        unordered_map<int, int> m;
        for(auto it: hand) m[it]++;

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        for(auto it: m) pq.push({it.first, it.second});

        while(!pq.empty()) {
            auto [num, count] = pq.top();
            pq.pop();
            vector<pair<int, int>> temp;
            for(int i = 1; i < W; i++) {
                auto [topNum, topCnt] = pq.top();
                pq.pop();
                if(topNum != num + i || topCnt < count) return false;
                if(topCnt > count) temp.push_back({topNum, topCnt - count});
            }
            for(auto it: temp) pq.push(it);
        }
        
        return true;
    }
};