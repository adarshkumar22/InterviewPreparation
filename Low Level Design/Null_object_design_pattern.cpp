/*
Instead of returning null, return an object whose behavior represents “do nothing”.
*/

class Payment {
public:
    virtual void pay(int amount) = 0;
    virtual ~Payment() = default;
};

class CardPayment : public Payment {
public:
    void pay(int amount) override {
        // process payment
    }
};

class NullPayment : public Payment {
public:
    void pay(int) override {
        // do nothing
    }
};

Payment* getPayment(bool enabled) {
    if (enabled) return new CardPayment();
    return new NullPayment();   // instead of nullptr
}