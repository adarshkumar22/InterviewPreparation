/*
Structural design pattern is a way to combine or arrange different 
classes and objects to form a complex or bigger structure.
Types- decorator, proxy, composite, adapter, bridge, facade, flyweight

Decorator: This pattern helps to add more functionality to existing object, 
without changing its structure to helps is avoiding class explosion.

How to identify: On base you need to add features on top.
*/

/* ADV:

Lack of Flexibility:
Code Duplication:
In the non-decorator code: Each pizza class (MargheritaPizza, FarmHousePizza) 
has hardcoded fields for toppings (extraCheese, mushroom).
If you want to add another topping, you must edit every pizza class to include 
a new field and update the cost() method.
You can’t just wrap a pizza object with a new topping like you can with the 
decorator pattern.

Class Explosion: You’d need a separate class for every possible 
pizza-topping combination, leading to many redundant classes.

Violates Open/Closed Principle: You’d have to modify existing classes to add 
new features, rather than extending them.
*/

#include <iostream>
using namespace std;

// Component
class Pizza {
public:
    virtual int cost() = 0;
    virtual ~Pizza() {}
};

// Concrete Component
class Margherita : public Pizza {
public:
    int cost() override {
        return 150;
    }
};

// Decorator
class Topping : public Pizza { // Topping is also a Pizza
protected:
    Pizza* pizza;
public:
    Topping(Pizza* p) : pizza(p) {}
    ~Topping() { delete pizza; }
};

// Concrete Decorators
class ExtraCheese : public Topping {
public:
    ExtraCheese(Pizza* p) : Topping(p) {}
    int cost() override {
        return pizza->cost() + 50;
    }
};

class Mushroom : public Topping {
public:
    Mushroom(Pizza* p) : Topping(p) {}
    int cost() override {
        return pizza->cost() + 30;
    }
};

int main() {
    Pizza* pizza =
        new Mushroom(
            new ExtraCheese(
                new Margherita()
            )
        );

    cout << "Total cost: " << pizza->cost() << endl;

    delete pizza;
    return 0;
}




/*WITHOUT DECORATOR PATTERN*/

/*
class Pizza {
protected:
    bool extraCheese = false;
    bool mushroom = false;
public:
    virtual int cost() = 0;
    virtual void addExtraCheese() { extraCheese = true; }
    virtual void addMushroom() { mushroom = true; }
    virtual ~Pizza() {}
};

class MargheritaPizza : public Pizza {
public:
    int cost() override {
        int total = 150;
        if (extraCheese) total += 50;
        if (mushroom) total += 30;
        return total;
    }
};

class FarmHousePizza : public Pizza {
public:
    int cost() override {
        int total = 200;
        if (extraCheese) total += 50;
        if (mushroom) total += 30;
        return total;
    }
};
*/