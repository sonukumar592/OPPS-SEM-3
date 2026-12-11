#include <iostream>
using namespace std;
class Employee{
    public: string name ="SONU";
    protected: double salary= 100000;
    private: int pin =4569;
};
class manager : public Employee{
    public:
    void show(){
        cout<<name<<endl;  // ok:public
        cout<<salary<<endl; // ok:protected
        // cout<< pin;  // ERROR: private in base
    }
};
int main(){
    manager m;
    m.show();
    cout<<m.name<<endl;  //ok :public
    // cout <<m.salary // error protected outside
}