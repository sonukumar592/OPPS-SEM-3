#include <iostream>
#include <vector>
using namespace std;
// Program execution starts here.
int main()
{
    // Creating a vector
    vector<int> v = {10, 20, 30};
    cout << "Sample Input:" << endl;
    cout << "No Input" << endl;
    cout << "Sample Output:" << endl;
    // Traversing the vector using iterator
    vector<int>::iterator it;
    for (it = v.begin(); it != v.end(); it++)
    {
        cout << *it << " ";
    }
    cout << endl;
    return 0;
}