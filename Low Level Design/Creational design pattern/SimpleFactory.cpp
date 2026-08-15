/*
Factory design pattern
Factory method is a creational design pattern which solves the problem 
of creating product objects without specifying their concrete classes.

Why this matters
- Client no longer knows concrete classes
- Creation logic is centralized
- Client depends on abstraction, not implementation

In future if we want to add more shapes, we just need to update the 
factory class. Instead of multiple places in the client code.

DISADV:
- Doesn't follow Open/Closed Principle as we need to modify factory class 
  for adding new types.
- The factory can become complex if there are too many types to create.
- Voilates Single Responsibility- business logic and object creational logic 
*/

/*WITHOUT FACTORY PATTERN*/
#include <iostream>
using namespace std;

class Shape {
public:
    virtual void draw() = 0;
    // If a class has any virtual function, its destructor should be virtual.
    virtual ~Shape() {}
};

class Circle : public Shape {
public:
    void draw() override { cout << "Drawing Circle\n"; }
};

class Square : public Shape {
public:
    void draw() override { cout << "Drawing Square\n"; }
};

// int main() {
//     Shape* s;

//     string type = "Circle";

//     if (type == "Circle")
//         s = new Circle();
//     else if (type == "Square")
//         s = new Square();

//     s->draw();
//     delete s;
// }

/*WITH FACTORY PATTERN*/
class ShapeFactory {
public:
    static Shape* create(string type) {
        if (type == "Circle") return new Circle();
        if (type == "Square") return new Square();
        return nullptr;
    }
};

int main() {
    Shape* s = ShapeFactory::create("Circle");
    s->draw();

    // Base pointers + delete ⇒ virtual destructor is mandatory.
    delete s;
}
