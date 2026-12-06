#include <iostream>

using namespace std;

int main() {
    int n;

    cout << "Enter the number of students: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid number of students!" << endl;
        return 1;
    }

  
    double* gpaArray = new double[n];

    cout << "\n--- Enter GPA details ---" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Enter GPA for student " << (i + 1) << ": ";
        cin >> gpaArray[i];
    }

    cout << "\n--- Displaying Student GPAs ---" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Student " << (i + 1) << " GPA: " << gpaArray[i] << endl;
    }

    delete[] gpaArray;

    return 0;
}
