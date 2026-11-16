#include <iostream>
using namespace std;

class StudentInfo {
public:
    int rollNo;

    void inputStudent() {
        cout << "Enter roll number: ";
        cin >> rollNo;
    }

    void showStudent() const {
        cout << "Roll number: " << rollNo << endl;
    }
};

class EmployeeInfo {
public:
    int employeeId;

    void inputEmployee() {
        cout << "Enter employee ID: ";
        cin >> employeeId;
    }

    void showEmployee() const {
        cout << "Employee ID: " << employeeId << endl;
    }
};

class Information : public StudentInfo, public EmployeeInfo {
public:
    void inputAll() {
        inputStudent();
        inputEmployee();
    }

    void showAll() const {
        showStudent();
        showEmployee();
    }
};

int main() {
    Information person;
    int choice;

    do {
        cout << "\n1. Student information"
             << "\n2. Employee information"
             << "\n3. Both"
             << "\n0. Exit"
             << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            person.inputStudent();
            person.showStudent();
            break;
        case 2:
            person.inputEmployee();
            person.showEmployee();
            break;
        case 3:
            person.inputAll();
            person.showAll();
            break;
        case 0:
            cout << "Exiting."<<endl;
            break;
        default:
            cout << "Invalid choice. Please try again."<<endl;
        }
    } while (choice != 0);

    return 0;
}
