#include <iostream>
using namespace std;

// This is a single, simple program demonstrating function overloading
// One function name ("print"), two different data types

void print(int num) {
    cout << "Printing an integer: " << num << endl;
}

void print(double num) {
    cout << "Printing a double: " << num << endl;
}

int main() {
    // Calling the integer version
    print(10);
    
    // Calling the double version
    print(5.5);

    return 0;
}
