#include <iostream>
using namespace std;
// Base class with virtual function
class Shape
{
public:
    virtual void draw()
    {
        cout << "Shape" << endl;
    }
    virtual ~Shape() {}
};
// Derived classes
class Circle : public Shape
{
public:
    void draw() override
    {
        cout << "Circle" << endl;
    }
};
class Rectangle : public Shape
{
public:
    void draw() override
    {
        cout << "Rectangle" << endl;
    }
};
// Program execution starts here.
int main()
{
    cout << "Sample Input:" << endl;
    cout << "No Input" << endl;
    cout << "Sample Output:" << endl;
    Shape *ptr = new Circle; // base pointer -> derived object
    ptr->draw();             // resolved at run time -> Circle::draw()
    delete ptr;
    return 0;
}