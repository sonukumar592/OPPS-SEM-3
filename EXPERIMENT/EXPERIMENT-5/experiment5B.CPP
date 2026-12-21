#include <iostream>
#include <memory>
using namespace std;

class Demo {
public:
    void display() {
        cout << "Sample Output:" << endl;
        cout << "Smart Pointer Demo" << endl;
    }
};

int main() {
    int n;

    cout << "Sample Input:" << endl;
    cin >> n;

    // Unique Pointer
    unique_ptr<Demo> ptr1 = make_unique<Demo>();

    ptr1->display();

    // Shared Pointer
    shared_ptr<Demo> ptr2 = make_shared<Demo>();
    shared_ptr<Demo> ptr3 = ptr2;

    cout << "Count = " << ptr2.use_count() << endl;

    return 0;
}