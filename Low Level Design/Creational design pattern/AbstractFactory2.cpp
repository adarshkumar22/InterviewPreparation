/*
The need for Abstract Factory arises when you want to create families 
of related objects without 'tying' the client to concrete classes.


Multiple factory where each factory creates a family of related objects.
*/

#include <iostream>
#include <string>
using namespace std;

// Product A: Car
class Car
{
public:
    virtual ~Car() {}
    virtual string type() const = 0;
};

// Concrete Products
class LuxuryCar : public Car
{
public:
    string type() const override { return "Luxury Car"; }
};

class EconomicCar : public Car
{
public:
    string type() const override { return "Economic Car"; }
};

// Product B: Engine
class Engine
{
public:
    virtual ~Engine() {}
    virtual string type() const = 0;
};

// Concrete Products
class LuxuryEngine : public Engine
{
public:
    string type() const override { return "Luxury Engine"; }
};

class EconomicEngine : public Engine
{
public:
    string type() const override { return "Economic Engine"; }
};

// Abstract Factory
class CarFactory
{
public:
    virtual ~CarFactory() {}
    virtual Car* createCar() const = 0;
    virtual Engine* createEngine() const = 0;
};

// Concrete Factories
class LuxuryCarFactory : public CarFactory
{
public:
    Car* createCar() const override { return new LuxuryCar(); }
    Engine* createEngine() const override { return new LuxuryEngine(); }
};

class EconomicCarFactory : public CarFactory
{
public:
    Car* createCar() const override { return new EconomicCar(); }
    Engine* createEngine() const override { return new EconomicEngine(); }
};

// Client code
void ClientCode(const CarFactory& factory)
{
    Car* car = factory.createCar();
    Engine* engine = factory.createEngine();

    cout << "Car: " << car->type() << ", Engine: " << engine->type() << endl;

    delete car;
    delete engine;
}

int main()
{
    cout << "App: Luxury Car Factory\n";
    LuxuryCarFactory luxuryFactory;
    ClientCode(luxuryFactory);

    cout << "\nApp: Economic Car Factory\n";
    EconomicCarFactory economicFactory;
    ClientCode(economicFactory);

    return 0;
}
