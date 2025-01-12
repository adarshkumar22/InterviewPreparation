// https://medium.com/@pranjalmittal/strategy-design-pattern-explained-in-c-ecf56305576e
#include <bits/stdc++.h>
using namespace std;

// Strategy Interface
class PaymentStrategy {
    public:
        virtual void processPayment(int amount) = 0;
        virtual ~PaymentStrategy() {}
};

// Concrete class
class CreditCardPaymentProcessor: public PaymentStrategy {
    public:
        void processPayment(int amount) override{
            cout << "Processing the amount $" << amount << " though Credit Card." << endl;
        }
};

// Concrete class
class UPIPaymentProcessor: public PaymentStrategy {
     public:
        void processPayment(int amount) override{
            cout << "Processing the amount $" << amount << " though UPI." << endl;
        }
};

class PaymentProcessor {
    private:
        PaymentStrategy *strategy;

    public:
        void setPaymentStrategy(PaymentStrategy* strategy){
            this->strategy = strategy;
        }

        void processPayment(int amount){
            if(strategy){
                strategy->processPayment(amount);
            }
        }
};

// it helps you to define multiple algorithms for the task
// so, you can add new methods while maintaining solid principles

int main() {
    PaymentProcessor processor;
    
    CreditCardPaymentProcessor payment;
    processor.setPaymentStrategy(&payment);

    processor.processPayment(100);

    return 0;
}