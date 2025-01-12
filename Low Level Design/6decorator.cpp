// Structural design pattern is a way to combine or arrange different classes and objects to 
// form a complex or bigger structure to solve a particular requirement
// Types- decorator, proxy, composite, adapter, bridge, facade, flyweight

// Decorator: This pattern helps to add more functionality to existing object, without changing its structure
// to helps is avoiding class explosion

// Class Explosion: You’d need a separate class for every possible pizza-topping combination, leading to many redundant classes.
// Lack of Flexibility: Adding new toppings requires modifying or creating many classes, making the system hard to extend.
// Code Duplication: Logic for toppings would be repeated across multiple classes, increasing the risk of bugs.
// Complex Topping Management: Combining toppings dynamically becomes cumbersome, making the code less modular.
// Violates Open/Closed Principle: You’d have to modify existing classes to add new features, rather than extending them.

#include <iostream>
using namespace std;

// Abstract Base Class for Pizza
class AbstractBasePizza {
public:
    virtual int cost() = 0;  // Pure virtual function
    virtual ~AbstractBasePizza() = default; // Virtual destructor
};

// Concrete Pizza Classes
class FarmHousePizza : public AbstractBasePizza {
public:
    int cost() override {
        return 200;  // Cost of FarmHousePizza
    }
};

class MargheritaPizza : public AbstractBasePizza {
public:
    int cost() override {
        return 150;  // Cost of MargheritaPizza
    }
};

// Abstract Decorator Class
class AbstractToppingDecorator : public AbstractBasePizza {
protected:
    AbstractBasePizza* pizza;  // Pointer to AbstractBasePizza

public:
    AbstractToppingDecorator(AbstractBasePizza* pizza) : pizza(pizza) {}
    virtual ~AbstractToppingDecorator() {
        delete pizza;
    }
};

// Concrete Topping Decorators
class ExtraCheese : public AbstractToppingDecorator {
public:
    ExtraCheese(AbstractBasePizza* pizza) : AbstractToppingDecorator(pizza) {}

    int cost() override {
        return pizza->cost() + 50;  // Adding cost of Extra Cheese
    }
};

class Mushroom : public AbstractToppingDecorator {
public:
    Mushroom(AbstractBasePizza* pizza) : AbstractToppingDecorator(pizza) {}

    int cost() override {
        return pizza->cost() + 30;  // Adding cost of Mushroom
    }
};

// Main Function
int main() {
    // Create a MargheritaPizza
    AbstractBasePizza* pizza1 = new MargheritaPizza();
    cout << "Cost of Margherita Pizza: " << pizza1->cost() << endl;

    // Add Extra Cheese
    pizza1 = new ExtraCheese(pizza1);
    cout << "Cost of Margherita Pizza with Extra Cheese: " << pizza1->cost() << endl;

    // Add Mushroom
    pizza1 = new Mushroom(pizza1);
    cout << "Cost of Margherita Pizza with Extra Cheese and Mushroom: " << pizza1->cost() << endl;
    
    cout<<"-----------------"<<endl;
    
    AbstractBasePizza* pizza2 = new Mushroom(new ExtraCheese(new MargheritaPizza()));
    cout << "Cost of Margherita Pizza2: " << pizza2->cost() << endl;

    // Clean up
    delete pizza1;

    return 0;
}
