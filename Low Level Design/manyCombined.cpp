#include <bits/stdc++.h>
using namespace std;

class PaymentProcessor {
protected:
    virtual void validateRequest() = 0;
    virtual void debitAmount() = 0;
    virtual void creditAmount() = 0;
public:
    virtual void sendMoney() final {
        validateRequest();
        debitAmount();
        creditAmount();
    }
};

class UPIPayment: public PaymentProcessor {
    void validateRequest() {
        cout<<"UPI validating request"<<endl;
    }
    void debitAmount() {
        cout<<"UPI is debited amount"<<endl;
    }
    void creditAmount() {
        cout<<"UPI credited amount"<<endl;
    }
};

int main() {
    PaymentProcessor* upi = new UPIPayment();
    upi->sendMoney();
    return 0;
}