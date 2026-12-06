#include <iostream>
#include <string>

using namespace std;

class Student {
private:
    string name;
    int rollNumber;

    
    static int studentCount;

public:
    
    Student(string n, int r) : name(n), rollNumber(r) {
        cout << "Adding student: " << name << endl;
    
        studentCount++;
    }

  
    ~Student() {
        cout << "Removing student: " << name << endl;
 
        studentCount--;
    }

    void displayInfo() const {
        cout << "Student: " << name << " | Roll No: " << rollNumber << endl;
    }

    
    static int getStudentCount() {
        return studentCount;
    }
};


int Student::studentCount = 0;

int main() {
    cout << "=== Testing Static Members in C++ ===" << endl;

    
    cout << "Initial student count: " << Student::getStudentCount() << "\n" << endl;

    Student* s1 = new Student("Amit Sharma", 101);
    Student* s2 = new Student("Priya Patel", 102);

    s1->displayInfo();
    s2->displayInfo();

    
    cout << "\nCurrent student count: " << Student::getStudentCount() << "\n" << endl;

    cout << "--- Deleting one student ---" << endl;
    delete s1;

    cout << "Updated student count: " << Student::getStudentCount() << endl;

   
    delete s2;

    return 0;
}
