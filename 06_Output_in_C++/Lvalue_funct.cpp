#include <iostream>
using namespace std;

// This global array will store our data
int dataArray[5] = {10, 20, 30, 40, 50};

// A function that returns a reference to an integer (int&)
// This allows the function call to act as an LVALUE (something that can be assigned a value)
int& getElement(int index) {
    // Return the actual element at the given index, not a copy of it
    return dataArray[index];
}

int main() {
    // 1. Display the initial state of the array
    cout << "--- Initial Array ---" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Element [" << i << "]: " << dataArray[i] << endl;
    }

    // 2. Use the function as an LVALUE to modify the array
    // Because getElement returns a reference, we can put it on the LEFT side of the '=' sign.
    // This directly modifies the 3rd element (index 2) inside dataArray.
    getElement(2) = 99; 

    // We can also modify another element the same way
    getElement(4) = 500;

    // 3. Display the array again to prove the changes took effect
    cout << "\n--- Array After Modifying via Function LVALUE ---" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Element [" << i << "]: " << dataArray[i] << endl;
    }

    return 0;
}
