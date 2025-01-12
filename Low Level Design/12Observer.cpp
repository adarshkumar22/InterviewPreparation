#include <bits/stdc++.h>
using namespace std;

class Observer {
public:
    virtual void update() = 0;
};

class Observable {
protected:
    set<Observer*> s;
    virtual void addObserver(Observer* obj) = 0;
    virtual void removeObserver(Observer* obj) = 0;
    virtual void notify() = 0;
    // You will notify when data changes
    virtual void setData(string data) = 0;
};

class Teacher: public Observer {
    void update() {
        cout<<"Dear students, your teacher has received your update!"<<endl;
    }
};

class Student: public Observable {
    void notify() {
        for(Observer* obs: s) {
            obs->update();
        }
    }
    // You will notify when data changes
public:
    void addObserver(Observer* obj) {
        s.insert(obj);
    }
    void removeObserver(Observer* obj) {
        s.erase(obj);
    }
    void setData(string data) {
        cout<<data<<endl;
        notify();
    }
};

int main() {    
    Teacher* sujata = new Teacher();
    Student rohit;
    rohit.addObserver(sujata);

    rohit.setData("I am completed my assignment!");

    return 0;
}