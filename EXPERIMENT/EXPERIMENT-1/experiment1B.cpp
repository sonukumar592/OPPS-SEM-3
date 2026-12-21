#include <iostream>
using namespace std;


void callByValue(int x) {
    x = x + 10;
}


void callByReference(int &x) {
    x = x + 10;
}


void callByAddress(int *x) {
    *x = *x + 10;
}

int main() {
    int num;

    cout << "Sample Input: ";
    cin >> num;

    cout << "Sample Output:" << endl;

    callByValue(num);
    cout << "After Value: " << num << endl;

    callByReference(num);
    cout << "After Reference: " << num << endl;

    callByAddress(&num);
    cout << "After Address: " << num << endl;

    return 0;
}