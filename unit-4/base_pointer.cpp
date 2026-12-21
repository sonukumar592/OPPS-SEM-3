#include <iostream>
using namespace std;

class Vehicle {
public:
    void info() { cout << "Vehicle info\n"; }
    virtual void start() { cout << "Vehicle start\n"; }
};

class Car : public Vehicle {
public:
    void info() { cout << "Car info\n"; }
    void start() { cout << "Car start\n"; }
    void openSunroof() { cout << "Sunroof open\n"; }
};

int main() {
    Car c;
    Vehicle* v = &c;                    // base pointer -> derived object
    v->info();                          // non-virtual: Vehicle version
    v->start();                         // virtual    : Car version
    // v->openSunroof();                // ERROR: not a member of Vehicle
    static_cast<Car*>(v)->openSunroof(); // downcast
    Vehicle sliced = c;                 // object slicing
    sliced.start();                     // Vehicle version
    return 0;
}