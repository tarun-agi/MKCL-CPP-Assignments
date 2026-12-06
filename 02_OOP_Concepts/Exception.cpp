#include <iostream>

using namespace std;

int main() {
    cout << "--- Starting Memory Address Location Exception Demo ---" << endl;

    int* ptr1 = reinterpret_cast<int*>(0x0);

    int* ptr2 = reinterpret_cast<int*>(0x12345678);

    cout << "\nAttempting to write data to location 1 (0x0)..." << endl;
    *ptr1 = 100; 
    cout << "Attempting to write data to location 2 (0x12345678)..." << endl;
    *ptr2 = 200; 

    return 0;
}
