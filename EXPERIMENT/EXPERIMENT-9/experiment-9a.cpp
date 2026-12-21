#include <iostream>
using namespace std;
// Function template to swap two values of any data type
template <typename T>
void swapValues(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
}
// Program execution starts here.
int main()
{
    int a, b;
    cout << "Sample Input:" << endl;
    cin >> a >> b;
    swapValues(a, b);
    cout << "Sample Output:" << endl;
    cout << a << " " << b << endl;
    return 0;
}