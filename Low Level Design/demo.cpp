#include <iostream>

template <typename Derived>
class Employee {
public:
    void showSalary() const {
        static_cast<const Derived*>(this)->calculateSalary();
        // std::cout<<"Base class"<<std::endl;
    }
};

class FullTimeEmployee : public Employee<FullTimeEmployee> {
public:
    void calculateSalary() const {
        std::cout << "Full-Time Employee Salary: $5000\n";
    }
};

int main() {
    FullTimeEmployee fullTime;
    fullTime.showSalary(); 

    return 0;
}