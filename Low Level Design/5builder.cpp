// builder design pattern
// when you want to create object step by step

#include <bits/stdc++.h>
using namespace std;

class StudentBuilder; // Forward declaration

class Student {
    int rollNumber;
    int age;
    string name;
    string fatherName;
    string motherName;
    vector<string> subjects;

public:
    Student(StudentBuilder* builder);

    void displayStudentDetails() {
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Father's Name: " << fatherName << endl;
        cout << "Mother's Name: " << motherName << endl;
        cout << "Subjects: ";
        for (auto subject : subjects) {
            cout << subject << " ";
        }
        cout << endl;
    }
};

// Fully declare the StudentBuilder class after Student
class StudentBuilder {
public:
    int rollNumber;
    int age;
    string name;
    string fatherName;
    string motherName;
    vector<string> subjects;

    StudentBuilder* setRollNumber(int rollNumber) {
        this->rollNumber = rollNumber;
        return this;
    }

    StudentBuilder* setAge(int age) {
        this->age = age;
        return this;
    }

    StudentBuilder* setName(string name) {
        this->name = name;
        return this;
    }

    virtual StudentBuilder* setSubjects() = 0;

    Student* build() {
        return new Student(this);
    }
};

// Constructor implementation outside the Student class
Student::Student(StudentBuilder* builder) {
    rollNumber = builder->rollNumber;
    age = builder->age;
    name = builder->name;
    fatherName = builder->fatherName;
    motherName = builder->motherName;
    subjects = builder->subjects;
}

class EngineeringStudentBuilder : public StudentBuilder {
    StudentBuilder* setSubjects() override {
        vector<string> subjects = {"PSP", "OOPS"};
        this->subjects = subjects;
        return this;
    }
};

class MbaStudentBuilder : public StudentBuilder {
    StudentBuilder* setSubjects() override {
        vector<string> subjects = {"MBA", "Marketing"};
        this->subjects = subjects;
        return this;
    }
};

class Director {
    StudentBuilder* builder;

    Student* createEngineeringStudent() {
        return builder->setRollNumber(101)
                    ->setAge(20)
                    ->setName("John Doe")
                    ->setSubjects()
                    ->build();
    }

    Student* createMbaStudent() {
        // till build is called my student is in my mediator form
        return builder->setRollNumber(102)
                    ->setAge(22)
                    ->setName("Kyle Doe")
                    ->setSubjects()
                    ->build();
    }

public:
    Director(StudentBuilder* builder) {
        this->builder = builder;
    }

    Student* createStudent() {
        if(dynamic_cast<EngineeringStudentBuilder*>(builder)) {
            return createEngineeringStudent();
        }
        else if(dynamic_cast<MbaStudentBuilder*>(builder)) {
            return createMbaStudent();
        }
        return NULL;
    }

};

int main() {
    Director* directorObj1 = new Director(new EngineeringStudentBuilder());
    Student* engineerStudent = directorObj1->createStudent();
    engineerStudent->displayStudentDetails();

    delete engineerStudent;
    delete directorObj1;

    return 0;
}