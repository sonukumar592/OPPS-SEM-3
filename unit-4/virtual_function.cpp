#include <bits/stdc++.h>
using namespace std;
class Payment{
    public:
    virtual void pay(int a){
        cout<<"cash"<<a<<endl;
       
    }
     virtual ~Payment(){}
};
class UPI : public Payment{
    public:
    void pay(int a) override{
        cout<<"UPI" << a<< endl;
    }
};
class Card : public Payment{
    public:
    void pay(int a) override{
        cout<< " card" << a<<endl;
    }
};
int main(){
    Payment*p[3]={
        new Payment,new UPI,new Card
    };
    for(int i=0;i<3;i++){
        p[i]->pay(500);
        delete p[i];
    }
}