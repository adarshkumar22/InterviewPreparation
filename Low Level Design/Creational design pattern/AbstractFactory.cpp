// How about creating more than one factories
// Client access the abstract factory
// Abstract factory
//  -> economic car factory
//  -> luxury car factory
//     -> car
//         -> economic car1
//         -> economic car2
//         -> luxury car1
//         -> luxury car2


#include <bits/stdc++.h>

class Car {
public:
    virtual void showDetails() const = 0;
    virtual ~Car() = default;
};

class EconomicCar1 : public Car {
public:
    void showDetails() const override {
        std::cout << "Economic Car 1" << std::endl;
    }
};

class EconomicCar2 : public Car {
public:
    void showDetails() const override {
        std::cout << "Economic Car 2" << std::endl;
    }
};

class LuxuryCar1 : public Car {
public:
    void showDetails() const override {
        std::cout << "Luxury Car 1" << std::endl;
    }
};

class LuxuryCar2 : public Car {
public:
    void showDetails() const override {
        std::cout << "Luxury Car 2" << std::endl;
    }
};

// Abstract factory
class CarFactory {
public:
    virtual std::unique_ptr<Car> createCar1() const = 0;
    virtual std::unique_ptr<Car> createCar2() const = 0;
    virtual ~CarFactory() = default;
};

class EconomicCarFactory : public CarFactory {
public:
    std::unique_ptr<Car> createCar1() const override {
        return std::make_unique<EconomicCar1>();
    }

    std::unique_ptr<Car> createCar2() const override {
        return std::make_unique<EconomicCar2>();
    }
};

class LuxuryCarFactory : public CarFactory {
public:
    std::unique_ptr<Car> createCar1() const override {
        return std::make_unique<LuxuryCar1>();
    }

    std::unique_ptr<Car> createCar2() const override {
        return std::make_unique<LuxuryCar2>();
    }
};

class AbstractFactoryProducer {
public:
    CarFactory* getFactoryInstance(std::string value) {
        if(value == "Economy") {
            return new EconomicCarFactory();
        } 
        else if(value == "Luxury") {
            return new LuxuryCarFactory();
        }
        return NULL;
    }
};

int main() {
    AbstractFactoryProducer* producer = new AbstractFactoryProducer();
    CarFactory* carFactory = producer->getFactoryInstance("Economy");
    std::unique_ptr<Car> car1 = carFactory->createCar1();
    car1->showDetails();

    return 0;
}
