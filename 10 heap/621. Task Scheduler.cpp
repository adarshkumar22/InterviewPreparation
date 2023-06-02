// Intuition- We need to process the most frequent task first and in the wait time process next most 
// frequent tasks. We use a pq to maintain the most frequent tasks(priority scheduling). After doing 
// the task that is currently out of pq for n units of time. So to maintain that we put it inside a 
// queue. When cur time > queue.first.second then we will put it back in pq for execution.

class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        // T.C = n * log26
        unordered_map<char, int> m;
        for(auto it: tasks) m[it]++;
        priority_queue<int> pq;
        queue<pair<int, int>> q;
        for(auto it: m) pq.push(it.second);
        int time = 0;
        while(!pq.empty() || !q.empty()) {
            time++;
            if(!pq.empty()) {
                int numTask = pq.top(); pq.pop();
                numTask--;
                if(numTask > 0) {
                    q.push({numTask, time + n});
                }
            }
            if(!q.empty()) {
                auto front = q.front();
                if(front.second == time) {
                    pq.push(front.first);
                    q.pop();
                }
            }
        }
        return time;
    }
};




// Another approach would be to count the number of ideals we will need greedly!

// Same example: 3 A, 2 B, 1 C, n = 2. After arranging A, we have:
// A ? ? A ? ? A
// first get number of parts separated by A: partCount = count(A) - 1;
// then we can know number of empty slots: emptySlots = partCount * n
// Now if we have emptySlots > availableTasks which means we have not enough tasks available to fill all empty slots, we must fill them with idles. Thus we have idles = max(0, emptySlots - availableTasks);
// Almost done. One special case: what if there are more than one task with most frequency?

class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        
        vector<int> counter(26);
        int maxFreq = 0; 
        int maxFreqCount = 0; 
        for(char task: tasks) {
            counter[task-'A']++;
            if(maxFreq == counter[task-'A']) {
                maxFreqCount++;
            }
            else if(maxFreq < counter[task-'A']) {
                maxFreq = counter[task-'A'];
                maxFreqCount = 1;
            }
        }
        int partCount = maxFreq - 1; 
        int partLength = n - (maxFreqCount - 1); // A [...] A
        int emptySlots = partCount * partLength;
        int availableTasks = tasks.size() - maxFreq * maxFreqCount;
        int idles = max(0, emptySlots - availableTasks);

        return tasks.size() + idles;
    }
};