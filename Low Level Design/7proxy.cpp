// This pattern helps to provide control access to original object

#include <iostream>
#include <vector>
#include <string>

using namespace std;

// Employee Data Structure
struct Employee {
    int id;
    string name;
};

// EmployeeDao Interface
class EmployeeDao {
public:
    virtual void addEmployee(Employee* emp) = 0;
    virtual void removeEmployee(int id) = 0;
    virtual void getEmployees() = 0;
};

// Implementation of EmployeeDao
// The Data Access Object provides a way to separate your application's business logic 
// from the code that interacts with a database. This makes your code cleaner and easier to 
// manage since the data access logic is kept separate from the core functionality of your application.

class EmployeeDaoImpl : public EmployeeDao {
    vector<Employee*> employees;

public:
    void addEmployee(Employee* emp) override {
        employees.push_back(emp);
        cout << "Employee added: " << emp->name << endl;
    }

    void removeEmployee(int id) override {
        for (auto it = employees.begin(); it != employees.end(); ++it) {
            if ((*it)->id == id) {
                cout << "Employee with ID " << id << " removed: " << (*it)->name << endl;
                delete *it; // Free the memory
                employees.erase(it); // Remove from vector
                return;
            }
        }
        cout << "Employee with ID " << id << " not found." << endl;
    }

    void getEmployees() override {
        for (auto emp : employees) {
            cout << "Employee ID: " << emp->id << ", Name: " << emp->name << endl;
        }
    }

    ~EmployeeDaoImpl() {
        for (auto emp : employees) {
            delete emp; // Free the memory
        }
    }
};

// Proxy Class
class EmployeeDaoProxy : public EmployeeDao {
    EmployeeDaoImpl* daoImpl;
    bool isAdmin;

public:
    EmployeeDaoProxy(bool isAdmin) : isAdmin(isAdmin), daoImpl(new EmployeeDaoImpl()) {}

    void addEmployee(Employee* emp) override {
        if (isAdmin) {
            daoImpl->addEmployee(emp);
        } else {
            cout << "Access Denied: Only admins can add employees." << endl;
        }
    }

    void removeEmployee(int id) override {
        if (isAdmin) {
            daoImpl->removeEmployee(id);
        } else {
            cout << "Access Denied: Only admins can remove employees." << endl;
        }
    }

    void getEmployees() override {
        daoImpl->getEmployees();
    }

    ~EmployeeDaoProxy() {
        delete daoImpl;
    }
};

// Main Function
int main() {
    EmployeeDao* employeeDaoAdmin = new EmployeeDaoProxy(true); // Admin proxy
    EmployeeDao* employeeDaoUser = new EmployeeDaoProxy(false); // Non-admin proxy

    Employee* emp1 = new Employee{1, "John Doe"};
    Employee* emp2 = new Employee{2, "Jane Doe"};

    employeeDaoAdmin->addEmployee(emp1); // Should succeed
    employeeDaoUser->addEmployee(emp2);  // Should fail

    employeeDaoAdmin->getEmployees();

    employeeDaoAdmin->removeEmployee(1); // Should succeed
    employeeDaoUser->removeEmployee(2);  // Should fail

    employeeDaoAdmin->getEmployees();

    // Clean up memory
    delete employeeDaoAdmin;
    delete employeeDaoUser;

    return 0;
}