class MyHashMap {
    vector<list<pair<int, int>>> m;
    int sz;
public:
    MyHashMap() {
        sz = 1000;
        m.resize(sz);
    }
    int hashcode(int key) {
        return key % sz;
    }
    list<pair<int, int>>::iterator searchKey(int key) {
        int hash = hashcode(key);
        list<pair<int, int>>::iterator it = m[hash].begin(); //pointer
        while(it != m[hash].end()) {
            if(it->first == key) {
                break;
            }
            it++;
        }
        return it;
    }
    void put(int key, int value) {
        int hash = hashcode(key);
        remove(key);
        m[hash].push_back(make_pair(key, value));
    }
    
    int get(int key) {
        int hash = hashcode(key);
        auto it = searchKey(key);
        if(it != m[hash].end()) return it->second;
        return -1;
    }
    
    void remove(int key) {
        int hash = hashcode(key);
        auto it = searchKey(key);
        if(it != m[hash].end()) m[hash].erase(it); // pass the iterator to that node.
    }
};


When using a hash function to store data in an array, collisions can occur when two or more keys end up with the same hash value 
and try to occupy the same slot in the array. To handle collisions, there are two common techniques:

Separate chaining (open hashing): This technique involves creating a linked list at the slot where the collision occurs and adding
the new key to the list. It is like creating a chain of elements in that slot. Separate chaining is often used when the number of 
keys to add or remove is uncertain. However, searching and deleting elements in separate chaining can be slower, with a worst-case 
time complexity of O(n), where n is the number of elements.
Advantages of separate chaining:

Easy to implement.
The hash table can accommodate more elements without filling up.
Less sensitive to the hash function used.
Disadvantages of separate chaining:

Poor cache performance.
Requires additional memory for element links.
Can result in memory wastage.

Open addressing (closed hashing): This technique aims to store all keys directly in the hash table without using external data structures. 
When a collision occurs, open addressing involves probing for the next available slot in a predetermined sequence until an empty slot is found. 
There are different probing techniques, including linear probing, quadratic probing, and double hashing.

Linear probing: When a collision occurs, the next slot is checked, and this process continues linearly until an empty slot is found. 
The main advantage of linear probing is its simplicity, but it can lead to clustering (consecutive occupied slots) and longer search times.

Quadratic probing: When a collision occurs, the next slot is determined by a quadratic formula, such as i^2, where i is the iteration number. 
This helps to distribute the keys more evenly, reducing clustering compared to linear probing.

Double hashing: This technique involves using a different hash function to determine the next slot. The formula typically includes both 
the initial hash value and the iteration number. Double hashing helps avoid clustering issues but may have poorer cache performance 
and requires extra time to calculate two hash functions.

