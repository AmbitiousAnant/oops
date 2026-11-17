#include <iostream>
using namespace std;
class Person{
    private:
    int age;
    string name;
    public:
    void setName(string n) {
        name = n;
    }

    void setAge(int a) {
        age = a;
    }

    string getName() {
        return name;
    }

    int getAge() {
        return age;
    }
};
class Student : Person{
    private:
    int rollNo;
    public:
    void setRollNo(int r) {
        rollNo = r;
    }
    int getRollNo() {
        return rollNo;
    }
};