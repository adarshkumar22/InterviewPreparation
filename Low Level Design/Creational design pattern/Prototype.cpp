// it is used when we have to make copy clone from existing object

#include <bits/stdc++.h>

using namespace std;

class Prototype {
public:
    virtual Prototype* clone() = 0;
};

class Student: public Prototype {
    int rollNo;
public:
    int age;
    string name;

    Student() {}

    Student(int age, int rollNo, string name) : age(age), rollNo(rollNo), name(name) {}

    // Copy constructor
    Student(const Student& other) : age(other.age), rollNo(other.rollNo), name(other.name) {}

    Prototype* clone() {
        return new Student(this->age, this->rollNo, this->name);
    }
};

int main() {
    Student s1(20, 1, "John");
    Student s2;
    s2.age = s1.age;
    s2.name = s1.name;
    // s2.rollNo = s1.rollNo;
    // create clone member by copying, but some can be private
    // client has to know about all information about student object


    // Original object will be taking the responsibility of cloning the
    
    Student* s3 = (Student*) s1.clone();
    cout<<s3->name<<endl;
    return 0;
}