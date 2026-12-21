#include <iostream>
#include <vector>
using namespace std;

int main() {
    // Creating a vector
    vector<int> numbers = {10, 20, 30, 40, 50};

    cout << "Sample Input:" << endl;
    cout << "No Input" << endl;

    cout << "Sample Output:" << endl;

    // Using auto and range-based for loop
    for (auto num : numbers) {
        cout << num << " ";
    }

    cout << endl;

    return 0;
}