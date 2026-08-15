/*
In this the publisher (Publisher) maintains a list of dependents 
(observers)
It automatically notifies observers whenever there is a change in 
its state.
eg: A youtube channel notifies all its subscribers

2 Models:
1. Push Model: The publisher pushes the data to observers
2. Pull Model: The observers pull the data from publisher
    - Observers hold publisher reference to get the data.
*/

// #include <bits/stdc++.h>
#include <iostream>
#include <set>
#include <string>
using namespace std;

/*
PUSH MODEL
*/

/*

// Abstract class
class Observer {
public:
    virtual void update() = 0;
};

// Abstract class
class Publisher {
protected:
    set<Observer*> s;
    virtual void addObserver(Observer* obj) = 0;
    virtual void removeObserver(Observer* obj) = 0;
    virtual void notify() = 0;
    virtual void setData(string data) = 0;
};

class Teacher: public Observer {
    void update() {
        cout<<"Dear students, your teacher has received your update!"<<endl;
    }
};

class Student: public Publisher {
    void notify() {
        // Iterate through all observers and notify them
        for(Observer* obs: s) {
            obs->update();
        }
    }

public:
    void addObserver(Observer* obj) {
        s.insert(obj);
    }
    void removeObserver(Observer* obj) {
        s.erase(obj);
    }
    void setData(string data) {
        cout<<"Student data change: "<<data<<endl;
        notify(); // Notify all the teachers
    }
};

int main() {    
    Teacher* teacher = new Teacher();
    Student student;

    student.addObserver(teacher);
    student.setData("I am completed my assignment!");

    return 0;
}
*/

/*
PULL MODEL
*/

class Observer {
public:
    virtual void update() = 0;
};

class Publisher {
protected:
    set<Observer*> s;
    virtual void notify() = 0;
public:
    virtual void addObserver(Observer* obj) = 0;
    virtual void removeObserver(Observer* obj) = 0;
    virtual void setData(string data) = 0;
};

class Teacher: public Observer {
    Publisher* pub;
public:
    Teacher(Publisher* pub) {
        this->pub = pub;
        // Add iteself to publisher's observer list
        pub->addObserver(this);
    }

    void update() {
        cout<<"Dear students, your teacher has received your update"<<endl;
    }
};

class Student: public Publisher {
    void notify() {
        // Iterate through all observers and notify them
        for(Observer* obs: s) {
            obs->update();
        }
    }

public:
    void addObserver(Observer* obj) {
        s.insert(obj);
    }

    void removeObserver(Observer* obj) {
        s.erase(obj);
    }

    void setData(string data) {
        cout<<"Student data change: "<<data<<endl;
        notify(); // Notify all the teachers
    }
};

int main() {    
    Student* student = new Student(); // Publisher
    Teacher* teacher = new Teacher(student); // Observer

    // student.addObserver(teacher); // Already added in constructor
    student->setData("I am completed my assignment!");

    return 0;
}