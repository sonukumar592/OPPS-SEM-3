#include <iostream>
using namespace std;

// Inline Function
inline int add(int a, int b) {
    return a + b;
}

// Default Argument
int multiply(int a, int b = 4) {
    return a * b;
}

// Function Overloading
int operation(int a, int b) {
    return a + b;
}

double operation(double a, double b) {
    return a * b;
}

int main() {
    int a, b;

    cout << "Sample Input:" << endl;
    cin >> a >> b;

    cout << "Sample Output:" << endl;

    cout << add(a, b) << endl;
    cout << multiply(a) << endl;
    cout << operation(a, b) << endl;

    return 0;
}