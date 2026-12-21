#include <iostream>
using namespace std;
// Abstract class (has a pure virtual function)
class Animal
{
public:
    virtual void sound() = 0; // pure virtual function
    virtual ~Animal() {}
};
// Derived class provides the implementation
class Dog : public Animal
{
public:
    void sound() override
    {
        cout << "Bark" << endl;
    }
};
// Program execution starts here.
int main()
{
    // Animal a;   // ERROR : cannot create object of abstract class
    cout << "Sample Input:" << endl;
    cout << "No Input" << endl;
    cout << "Sample Output:" << endl;
    Animal *ptr = new Dog;
    ptr->sound();
    delete ptr;
    return 0;
}