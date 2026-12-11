#include <iostream>
using namespace std;
class Engine{
    public:
    void start(){
        cout<<"Engine started\n";
    }
};
class vehicle{
    public:
    void horn(){
        cout<<"Beep Beep\n";
    }
};
class car : public vehicle{
    Engine eng;
    public:
    void drive(){
        eng.start();
        cout<<"car is moving\n";
    }
};
int main(){
    car c;
    c.horn();
    c.drive();
    
}