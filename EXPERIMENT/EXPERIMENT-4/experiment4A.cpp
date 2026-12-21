#include <iostream>
using namespace std;

class Test {
private:
    int value;
    static int count;

public:
    Test(int v) {
        value = v;
        count++;
    }

    // Friend Function
    friend void display(Test t);

    // Static Member Function
    static void showCount() {
        cout << "Count = " << count << endl;
    }
};

// Initialize static variable
int Test::count = 0;

// Friend Function Definition
void display(Test t) {
    cout << "Value = " << t.value << endl;
}

int main() {
    int a, b;

    cout << "Sample Input:" << endl;
    cin >> a >> b;

    Test t1(a);
    Test t2(b);

    cout << "Sample Output:" << endl;

    display(t1);
    Test::showCount();

    return 0;
}