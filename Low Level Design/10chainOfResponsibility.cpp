#include <bits/stdc++.h>
using namespace std;

//https://medium.com/@antwang/chain-of-responsibility-in-c-6d422ff6e3fa

class Handler {
protected:
    Handler* nextHandler;
public:
    Handler() : nextHandler(nullptr) {}
    virtual ~Handler() {}

    void setNextHandler(Handler* next) {
        nextHandler = next;
    }

    virtual void handleRequest(int severity) {
        if(nextHandler != nullptr) {
            nextHandler->handleRequest(severity);
        } else {
            cout<<"No handler available for severity "<<severity<<endl;
        }
    }
};

// Concrete handlers
class Level1Support: public Handler {
public:
    void handleRequest(int severity) override {
        if(severity <= 1) {
            cout<<"Level 1 support: Handling issue with severity "<<severity<<endl;
        } else {
            Handler::handleRequest(severity);
        }
    }
};

class Level2Support: public Handler {
public:
    void handleRequest(int severity) override {
        if(severity <= 2) {
            cout<<"Level 2 support: Handling issue with severity "<<severity<<endl;
        } else {
            Handler::handleRequest(severity);
        }
    }
};

class Level3Support: public Handler {
public:
    void handleRequest(int severity) override {
        if(severity <= 3) {
            cout<<"Level 3 support: Handling issue with severity "<<severity<<endl;
        } else {
            Handler::handleRequest(severity);
        }
    }
};

int main() {
    Level1Support level1;
    Level2Support level2;
    Level3Support level3;
    level1.setNextHandler(&level2);
    level2.setNextHandler(&level3);

    level1.handleRequest(1);
    level1.handleRequest(2);
    level2.handleRequest(5);

    return 0;
}