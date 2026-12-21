#include <iostream>
using namespace std;

class Complex {
    int real, imag;

public:
    void getData() {
        char ch;
        cin >> real >> ch >> imag >> ch;
    }

    Complex operator+(Complex c) {
        Complex temp;
        temp.real = real + c.real;
        temp.imag = imag + c.imag;
        return temp;
    }

    Complex operator-() {
        Complex temp;
        temp.real = -real;
        temp.imag = -imag;
        return temp;
    }

    void display() {
        cout << real << "+" << imag << "i" << endl;
    }
};

int main() {
    Complex c1, c2, c3;

    cout << "Enter first complex number: ";
    c1.getData();

    cout << "Enter second complex number: ";
    c2.getData();

    c3 = c1 + c2;

    cout << "Addition: ";
    c3.display();

    return 0;
}