#include <iostream>
using namespace std;
class connection{
    public:
    connection(){
        cout<<"connection opened\n";
    }
    virtual ~connection(){
        cout<<"connection closed\n";
    }
};
class MySQLConn: public connection{
    int*buffer;
    public:
    MySQLConn(){
        buffer=new int[100];
        cout<<"buffer allocated\n";
    }
    ~MySQLConn(){
        delete[]buffer;
        cout<<"Buffer freed\n";
    }
};
int main(){
    connection* c=new MySQLConn;
    delete c;
}