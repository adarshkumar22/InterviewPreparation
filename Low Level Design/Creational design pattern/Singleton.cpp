// used when we have to create one instance of the class
// 4 ways-> Eager, lazy, synchronized method, double locking

#include <bits/stdc++.h>
#include <mutex>
using namespace std;

// 1. Eager, eg: Database connection
class Singleton {
    static Singleton* instance;
    Singleton() {}
public:
    static Singleton* getInstance() {
        return instance;
    }
};
// Separation of Declaration and Definition: This is a common pattern in C++ to separate declaration (telling the compiler that something exists) from definition (actually allocating memory or implementing functions
// Defining to allocated memory
Singleton* Singleton::instance = NULL;

// 2. lazy initialization
// problem -> two threads come at once on the line- instance == nullptr
// to solve this we use synchronized method (lock)
// This means that lock will be called every time, creating an overhead
class DBConnection {
    static DBConnection* instance;
    static mutex mtx;
    DBConnection() {}
public:
    static DBConnection* getInstance() {
        std::lock_guard<std::mutex> lock(mtx);
        if (instance == nullptr) {
            instance = new DBConnection();
        }
        return instance;
    }
};
DBConnection* DBConnection::instance = NULL;
std::mutex DBConnection::mtx;

// 4. double locking
class DBConnection2 {
    static DBConnection2* instance;
    static mutex mtx;
    DBConnection2() {}
public:
    static DBConnection2* getInstance() {
        if(instance == nullptr) {
            std::lock_guard<std::mutex> lock(mtx);
            if (instance == nullptr) {
                instance = new DBConnection2();
            }
        }
        return instance;
    }
};
DBConnection2* DBConnection2::instance = NULL;
std::mutex DBConnection2::mtx;

int main() {
    auto DBConnection = Singleton::getInstance();
    auto DBConnection2 = DBConnection::getInstance();
    return 0;
}