#include <iostream>
#include <map>
#include <string>
using namespace std;
// Program execution starts here.
int main()
{
    // Key-value pairs (key = roll no, value = name)
    map<int, string> students;
    students[1] = "Amit";
    students[2] = "Ravi";
    cout << "Sample Input:" << endl;
    cout << "No Input" << endl;
    cout << "Sample Output:" << endl;
    for (auto p : students)
    {
        cout << p.first << " " << p.second << endl;
    }
    return 0;
}