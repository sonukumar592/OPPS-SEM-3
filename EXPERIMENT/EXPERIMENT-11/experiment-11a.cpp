#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
// Program execution starts here.
int main()
{
    vector<int> v(4);
    cout << "Sample Input:" << endl;
    for (int i = 0; i < 4; i++)
    {
        cin >> v[i];
    }
    // sort() arranges elements in ascending order
    sort(v.begin(), v.end());
    // find() searches for a value (prints only when the value is missing)
    if (find(v.begin(), v.end(), 8) == v.end())
    {
        cout << "8 not found" << endl;
    }
    cout << "Sample Output:" << endl;
    for (auto x : v)
    {
        cout << x << " ";
    }
    cout << endl;
    return 0;
}