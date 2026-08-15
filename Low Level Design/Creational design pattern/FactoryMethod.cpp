/*
- Solves single responsibility principle by separating object creation code.
- Solves open close principle by moving if-else login to config/env.
*/

#include <iostream>
#include <string>
using namespace std;

/*
 * The Product interface declares the operations that all concrete products must
 * implement.
 */
class Shape
{
public:
    virtual ~Shape() {}
    virtual string draw() const = 0;
};

/**
 * Concrete Products provide various implementations of the Product interface.
 */
class Circle : public Shape
{
public:
    string draw() const override
    {
        return "Drawing a Circle";
    }
};

class Square : public Shape
{
public:
    string draw() const override
    {
        return "Drawing a Square";
    }
};

/**
 * The Creator class declares the factory method that is supposed to return an
 * object of a Product class. Subclasses provide the implementation of this method.
 */
class ShapeCreator
{
public:
    virtual ~ShapeCreator() {}
    virtual Shape* FactoryMethod() const = 0;

    // Example of some business logic that uses the product
    string SomeOperation() const
    {
        Shape* shape = this->FactoryMethod();
        string result = "Creator: Worked with " + shape->draw();
        delete shape;
        return result;
    }
};

/**
 * Concrete Creators override the factory method to change the resulting product.
 */
class CircleCreator : public ShapeCreator
{
public:
    Shape* FactoryMethod() const override
    {
        return new Circle();
    }
};

class SquareCreator : public ShapeCreator
{
public:
    Shape* FactoryMethod() const override
    {
        return new Square();
    }
};

/**
 * The client code works with an instance of a concrete creator via the base interface.
 */
void ClientCode(const ShapeCreator& creator)
{
    cout << "Client: I'm not aware of the creator's class, but it still works.\n"
         << creator.SomeOperation() << endl;
}

/**
 * The Application picks a creator's type depending on configuration or environment.
 */
int main()
{
    cout << "App: Launched with the CircleCreator.\n";
    ShapeCreator* creator1 = new CircleCreator();
    ClientCode(*creator1);

    cout << "\nApp: Launched with the SquareCreator.\n";
    ShapeCreator* creator2 = new SquareCreator();
    ClientCode(*creator2);

    delete creator1;
    delete creator2;

    return 0;
}
