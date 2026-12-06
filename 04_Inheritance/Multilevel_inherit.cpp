#include <iostream>
#include <string>
using namespace std;

// Base Class (Grandparent)
class Person {
protected:
    string name;

public:
    void getPersonDetails() {
        cout << "Enter student's name: ";
        getline(cin, name);
    }
    
    void displayPersonDetails() {
        cout << "\n--- Student Performance Report ---" << endl;
        cout << "Name: " << name << endl;
    }
};

// Derived Class 1 (Parent) - Inherits from Person
class Student : public Person {
protected:
    int rollNumber;
    float mathMarks;
    float scienceMarks;

public:
    void getStudentDetails() {
        // Grab the name from the grandparent class first
        getPersonDetails(); 
        
        cout << "Enter roll number: ";
        cin >> rollNumber;
        
        cout << "Enter Math marks: ";
        cin >> mathMarks;
        
        cout << "Enter Science marks: ";
        cin >> scienceMarks;
    }

    void displayStudentDetails() {
        // Show the name using the grandparent function
        displayPersonDetails(); 
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Math Marks: " << mathMarks << endl;
        cout << "Science Marks: " << scienceMarks << endl;
    }
};

// Derived Class 2 (Child) - Inherits from Student
class Result : public Student {
private:
    float totalPercentage;

public:
    void calculateResult() {
        // Math and Science marks are accessible here because they are protected in Student
        totalPercentage = (mathMarks + scienceMarks) / 2.0;
    }

    void displayFinalReport() {
        // Print everything from the previous two levels
        displayStudentDetails(); 
        
        // Add the final calculation unique to this class
        cout << "Total Percentage: " << totalPercentage << "%" << endl;
    }
};

int main() {
    // We only need to instantiate the most derived class (the bottom of the chain)
    Result studentResult;

    // Collect all data down the chain
    studentResult.getStudentDetails();

    // Do the final calculation
    studentResult.calculateResult();

    // Output the entire combined report
    studentResult.displayFinalReport();

    return 0;
}
