// Factory design pattern
// It is used when all the object creation and its business logic we need to keep at one place.

// In the client code, we any change happens you need to add more conditions


#include <iostream>
#include <memory>
using namespace std;

// Product interface
class Product {
public:
    virtual void show() = 0;
    virtual ~Product() {}
};

// Concrete Products
class ProductA : public Product {
public:
    void show() override { cout << "Product A\n"; }
};

class ProductB : public Product {
public:
    void show() override { cout << "Product B\n"; }
};

// Factory
class Factory {
public:
    static unique_ptr<Product> createProduct(char type) {
        if (type == 'A')
            return make_unique<ProductA>();
        else if (type == 'B')
            return make_unique<ProductB>();
        else
            return nullptr;
    }
};

int main() {
    auto product = Factory::createProduct('A');
    if (product) product->show();
    return 0;
}
