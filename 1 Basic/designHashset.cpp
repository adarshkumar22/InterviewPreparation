class MyHashSet {
    vector<list<int>> set;
    int sz;
public:
    MyHashSet() {
        sz = 100;
        set.resize(sz);
    }
    int hash(int key) {
        return key % sz;
    }
    list<int>::iterator search(int key) {
        int i = hash(key);
        return find(set[i].begin(), set[i].end(), key);
    }
    void add(int key) {
        if(contains(key)) return;
        int i = hash(key);
        set[i].push_back(key);
    }
    
    void remove(int key) {
        int i = hash(key);
        auto it = search(key);
        if(it != set[i].end()) set[i].erase(it);
    }
    
    bool contains(int key) {
        int i = hash(key);
        auto it = search(key);
        return it != set[i].end();
    }
};


// STL set, map -> Balanced BST
// while unordered one's are done using HASH