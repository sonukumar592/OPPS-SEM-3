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
    // Lambda expression used to customize sorting (descending order)
    sort(v.begin(), v.end(), [](int a, int b)
         { return a > b; });
    cout << "Sample Output:" << endl;
    for (auto x : v)
    {
        cout << x << " ";
    }
    cout << endl;
    return 0;
}
