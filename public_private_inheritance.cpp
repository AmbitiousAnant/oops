#include <iostream>
using namespace std;
class Employee{
public: string name="Neha";
protected: double salary=50000;
private: int pin=1234;
};
class Manager:public Employee{
public:
    void show(){
        cout<<name<<endl; //OK : public
        cout<<salary<<endl;  //OK : protected
        //cout<<pin<<endl;          //Error: Private in Base
    }
};
int main(){
    Manager m;
    m.show();
    cout<<m.name<<endl;    //OK:public
    //cout<<m.salary;   // Error: Protecteed outside
}