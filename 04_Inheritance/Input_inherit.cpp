#include <iostream>
#include <string>
using namespace std;

// Base class to hold the basic personal details
class Person {
protected:
    string name;

public:
    void getPersonDetails() {
        cout << "Enter student's name: ";
        getline(cin, name);
    }

    void displayPersonDetails() {
        cout << "\n--- Student Report Card ---" << endl;
        cout << "Name: " << name << endl;
    }
};

// Derived class that pulls in Person details and adds academic info
class Student : public Person {
private:
    int rollNumber;
    float marks;

public:
    void getStudentDetails() {
        // First, let's grab the name from the parent class function
        getPersonDetails(); 
        
        cout << "Enter roll number: ";
        cin >> rollNumber;
        
        cout << "Enter marks: ";
        cin >> marks;
    }

    void displayStudentDetails() {
        // Print the name first using the parent's function
        displayPersonDetails(); 
        
        // Then print the student-specific data
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Marks: " << marks << "%" << endl;
    }
};

int main() {
    // We only need to create an object of the child class
    Student s;

    // Collect all the info
    s.getStudentDetails();

    // Spit it all back out to the console
    s.displayStudentDetails();

    return 0;
}
