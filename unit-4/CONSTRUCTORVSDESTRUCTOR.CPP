#include <bits/stdc++.h>
using namespace std;

class Building{
    public :
    Building(){
        cout << "1. Foundation Built\n";
    }
    ~Building(){
        cout << "1. Foundation removed\n";
    }
};
class House : public Building{
    public:
    House(){
        cout << "1. House Built\n";
    }
    ~House(){
        cout << "1. House removed\n";
    }
};

int main(){
    cout << "----create-----\n";
    {
        House h;
    }

    cout << "---end---\n";
}