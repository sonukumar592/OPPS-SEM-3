#include <iostream>
using namespace std;
// Class template for a generic stack
template <typename T>
class Stack
{
private:
    T arr[100];
    int top;

public:
    Stack()
    {
        top = -1;
    }
    void push(T x)
    {
        arr[++top] = x;
    }
    T pop()
    {
        return arr[top--];
    }
    bool isEmpty()
    {
        return top == -1;
    }
};
// Program execution starts here.
int main()
{
    Stack<int> s;
    int a, b;
    cout << "Sample Input:" << endl;
    cin >> a >> b;
    s.push(a);
    s.push(b);
    cout << "Sample Output:" << endl;
    while (!s.isEmpty())
    {
        cout << s.pop() << " "; // LIFO order
    }
    cout << endl;
    return 0;
}