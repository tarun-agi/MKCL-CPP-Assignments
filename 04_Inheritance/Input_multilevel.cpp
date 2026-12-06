#include <iostream>
#include <string>
using namespace std;

// Base Class 1: Handles identity details
class PersonalDetails {
protected:
    string name;
    int age;

public:
    void getPersonalData() {
        cout << "Enter employee name: ";
        getline(cin, name);
        
        cout << "Enter age: ";
        cin >> age;
        cin.ignore(); // Clears the input buffer for the next string read
    }

    void displayPersonalData() {
        cout << "\n--- Employee Profile ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

// Base Class 2: Handles career details
class ProfessionalDetails {
protected:
    int employeeId;
    double salary;

public:
    void getProfessionalData() {
        cout << "Enter Employee ID: ";
        cin >> employeeId;
        
        cout << "Enter monthly salary: ";
        cin >> salary;
    }

    void displayProfessionalData() {
        cout << "ID: " << employeeId << endl;
        cout << "Monthly Salary: $" << salary << endl;
    }
};

// Derived Class: Inherits from BOTH base classes using a comma-separated list
class Employee : public PersonalDetails, public ProfessionalDetails {
public:
    // Combines the input functions from both parents
    void getEmployeeInfo() {
        getPersonalData();
        getProfessionalData();
    }

    // Combines the output functions from both parents
    void displayEmployeeInfo() {
        displayPersonalData();
        displayProfessionalData();
    }
};

int main() {
    // Creating an object of the derived class
    Employee emp;

    // Read details using the combined function
    emp.getEmployeeInfo();

    // Print details using the combined function
    emp.displayEmployeeInfo();

    return 0;
}
