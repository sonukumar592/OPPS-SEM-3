#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    int roll;
    string name;

    void input() {
        cin >> roll >> name;
    }

    void display() {
        cout << roll << " " << name << endl;
    }
};

int main() {
    Student students[2];

    cout << "Sample Input:" << endl;

    for (int i = 0; i < 2; i++) {
        students[i].input();
    }

    Student *ptr = students;

    cout << "Sample Output:" << endl;

    for (int i = 0; i < 2; i++) {
        ptr->display();
        ptr++;
    }

    return 0;
}