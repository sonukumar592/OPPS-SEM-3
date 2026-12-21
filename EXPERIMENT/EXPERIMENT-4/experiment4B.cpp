#include <iostream>
using namespace std;

class Complex {
    int real, imag;

public:
    // Default Constructor
    Complex() {
        real = 0;
        imag = 0;
    }

    // Parameterized Constructor
    Complex(int r, int i) {
        real = r;
        imag = i;
    }

    // Addition of two complex numbers
    Complex add(Complex c) {
        return Complex(real + c.real, imag + c.imag);
    }

    void display() {
        cout << real << "+" << imag << "i" << endl;
    }
};

int main() {
    int r1, i1, r2, i2;
    char ch;

    cout << "Sample Input:" << endl;

    // Input: 2+3i
    cin >> r1 >> ch >> i1 >> ch;

    // Input: 4+5i
    cin >> r2 >> ch >> i2 >> ch;

    Complex c1(r1, i1);
    Complex c2(r2, i2);

    Complex result = c1.add(c2);

    cout << "Sample Output:" << endl;
    result.display();

    return 0;
}