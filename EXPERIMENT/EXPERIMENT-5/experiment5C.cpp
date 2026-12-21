#include <iostream>
using namespace std;

// Integer addition
int add(int a, int b) {
    return a + b;
}

// Double addition
double add(double a, double b) {
    return a + b;
}

int main() {
    int a, b;
    double x, y;

    cout << "Sample Input:" << endl;

    cin >> a >> b;
    cin >> x >> y;

    cout << "Sample Output:" << endl;

    cout << add(a, b) << endl;
    cout << add(x, y) << endl;

    return 0;
}