#include <iostream>
using namespace std;
class Engine{
public:
    void start(){
        cout<<"Engine started\n";
    }
};
class Vehicle{
public:
    void horn(){
        cout<<"Beep Beep\n";
    }
};
class Car: public Vehicle{     //IS-A (inheritance) recommended could be task or property

    Engine eng;                 //HAS-A (composition) must property
public:
    void drive(){
        eng.start();
        cout<<"Car is moving\n";
    }
};
int main(){
    Car c;
    c.horn();// inherited from vehicle 
}