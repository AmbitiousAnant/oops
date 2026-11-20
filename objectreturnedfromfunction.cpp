#include <iostream>
#include <string>
using namespace std;

class Employee {
protected:
    string name;
    int id;

public:
    Employee(string n, int i) : name(n), id(i) {
        cout << "Employee()" << n << "\n";
    }
};

class Manager : public Employee {
    string dept;
    const int level;

public:
    Manager(string n, int i, string d)
        : Employee(n, i), dept(d), level(1) {
        cout << "Manager()" << d << "\n";
    }

    void show() {
        cout << name << " " << id << " "
             << dept << " " << level << endl;
    }
};

int main() {
    Manager m("Abhigya", 101, "CSE");
    m.show();

    return 0;
}