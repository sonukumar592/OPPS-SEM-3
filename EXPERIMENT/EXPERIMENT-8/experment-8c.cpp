#include <iostream>
using namespace std;
// Base class Shape
class Shape
{
public:
    virtual void draw()
    {
        cout << "Drawing a Shape" << endl;
    }
    virtual ~Shape() {}
};
// Derived class Circle
class Circle : public Shape
{
public:
    void draw() override
    {
        cout << "Drawing a Circle" << endl;
    }
};
// Derived class Rectangle
class Rectangle : public Shape
{
public:
    void draw() override
    {
        cout << "Drawing a Rectangle" << endl;
    }
};
// Program execution starts here.
int main()
{
    Circle c;
    Rectangle r;
    Shape *ptr; // base class pointer
    cout << "Sample Input:" << endl;
    cout << "No Input" << endl;
    cout << "Sample Output:" << endl;
    ptr = &c;
    ptr->draw(); // Circle's draw() is called
    ptr = &r;
    ptr->draw(); // Rectangle's draw() is called
    return 0;
}