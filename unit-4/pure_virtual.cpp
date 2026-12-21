#include <bits/stdc++.h>
using namespace std;
class Employee{
    public:
    virtual double salary()=0;
    void  showpay(){
        cout<<"pay:"<<salary()<<endl;
    }
    virtual ~Employee(){

    }
};
class Fulltime : public Employee{
    public:
    double salary() override{
        return 60000;

    }
};
class Contract : public Employee{
    int hours=100;
    public:
    double salary() override{
        return hours*400;
    }
};
int main(){
    Employee*a=new Fulltime;
    Employee*b=new Contract;
    a->showpay();
    delete a;
    delete b;
}