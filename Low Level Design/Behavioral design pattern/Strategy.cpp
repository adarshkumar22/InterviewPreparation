/*
https://medium.com/@pranjalmittal/strategy-design-pattern-explained-in-c-ecf56305576e

The Strategy Pattern is a behavioral design pattern that enables selecting an algorithm's behavior at runtime.
It defines a family of algorithms, encapsulates each one, and makes them interchangeable. 
This allows the algorithm to vary independently from clients that use it.

Disadv of not using strategy pattern:
- Heavy if–else / switch blocks
    - Client side calls functions with conditions to choose the algorithm
- Hard to extend – Adding a new payment method means editing if-else everywhere.
- Violates Open/Closed Principle – Code isn’t “closed for modification” because you must change it to add features.
*/


// WITH STRATEGY PATTERN
#include <iostream>
using namespace std;

// Strategy interface
class PaymentMethod {
public:
    virtual void pay(int amount) = 0;
    virtual ~PaymentMethod() {}
};

// Concrete strategies
class UpiPayment : public PaymentMethod {
public:
    void pay(int amount) override {
        cout << "Paid " << amount << " using UPI\n";
    }
};

class CreditCardPayment : public PaymentMethod {
public:
    void pay(int amount) override {
        cout << "Paid " << amount << " using Credit Card\n";
    }
};

// Context
class PaymentContext {
    PaymentMethod* method;
public:
    PaymentContext(PaymentMethod* m) : method(m) {}
    void makePayment(int amount) {
        method->pay(amount);
    }
};

// Client code
int main() {
    UpiPayment upi;
    CreditCardPayment card;

    PaymentContext p1(&upi);
    p1.makePayment(500);

    PaymentContext p2(&card);
    p2.makePayment(1000);
}


/*WITHOUT STRATEGY PATTERN

#include <iostream>
using namespace std;

// No strategy pattern: direct if-else logic
void makePayment(string method, int amount) {
    if (method == "UPI") {
        cout << "Paid " << amount << " using UPI\n";
    } else if (method == "CreditCard") {
        cout << "Paid " << amount << " using Credit Card\n";
    } else {
        cout << "Invalid payment method\n";
    }
}

int main() {
    makePayment("UPI", 500);
    makePayment("CreditCard", 1000);
    return 0;
}
*/