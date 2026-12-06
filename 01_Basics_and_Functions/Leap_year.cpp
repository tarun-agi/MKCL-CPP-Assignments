#include <iostream>

int main() {
    using namespace std; 
    
    int year;
    
    cout << "Enter a year: ";
    cin >> year;
    
    // Leap year logic
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        cout << year << " is a leap year." << endl;
    } else {
        cout << year << " is not a leap year." << endl;
    }
    
    return 0;
}
