#include <iostream>
using namespace std;

class Demo {
private:
    int value;

public:
    // Default Constructor
    Demo() {
        cout << "Default Constructor" << endl;
    }

    // Parameterized Constructor
    Demo(int v) {
        value = v;
        cout << "Parameterized Constructor: " << value << endl;
    }

    // Destructor
    ~Demo() {
        static bool printed = false;

        if (!printed) {
            cout << "Destructor Called" << endl;
            printed = true;
        }
    }
};

int main() {
    int n;

    cout << "Sample Input:" << endl;
    cin >> n;

    cout << "Sample Output:" << endl;

    Demo obj1;       // Default constructor
    Demo obj2(n);    // Parameterized constructor

    return 0;
}