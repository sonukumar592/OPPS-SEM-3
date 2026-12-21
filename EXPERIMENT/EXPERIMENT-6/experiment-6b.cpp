#include <iostream>
using namespace std;

class Distance {
    int meters;

public:
    Distance(int m) {
        meters = m;
    }

    void display() {
        cout << meters << " meters" << endl;
        cout << "Result : "<<endl;
        cout << "Program executed successfully."<<endl;
    }
};

int main() {
    int num;

    cin >> num;

    Distance d = num;

    d.display();

    return 0;
}