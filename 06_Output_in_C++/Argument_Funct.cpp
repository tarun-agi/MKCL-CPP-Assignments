#include <iostream>
using namespace std;

// 1. Pass by Value
// A copy of the actual argument is made and passed to the function.
// Changes made inside the function do NOT affect the original variable.
void passByValue(int num) {
    num = num + 10; // Modifies only the local copy
    cout << "Inside passByValue (modified copy): " << num << endl;
}

// 2. Pass by Reference (using Reference Variables)
// The function receives an alias to the original variable.
// Changes made inside the function WILL directly modify the original variable.
void passByReference(int& numRef) {
    numRef = numRef + 10; // Modifies the actual original variable
    cout << "Inside passByReference (modified original): " << numRef << endl;
}

// 3. Pass by Address / Pointer
// The function receives the memory address of the original variable.
// We use the dereference operator '*' to modify the value at that address.
void passByAddress(int* numPtr) {
    *numPtr = *numPtr + 10; // Modifies the actual original variable via its address
    cout << "Inside passByAddress (modified original via pointer): " << *numPtr << endl;
}

int main() {
    int a = 5;
    int b = 5;
    int c = 5;

    cout << "=== Initial Values ===" << endl;
    cout << "a = " << a << ", b = " << b << ", c = " << c << "\n" << endl;

    // --- Demonstrating Pass by Value ---
    cout << "--- 1. Testing Pass by Value ---" << endl;
    passByValue(a);
    cout << "After passByValue, original a = " << a << " (Unchanged!)" << endl;
    cout << "--------------------------------\n" << endl;

    // --- Demonstrating Pass by Reference ---
    cout << "--- 2. Testing Pass by Reference ---" << endl;
    passByReference(b);
    cout << "After passByReference, original b = " << b << " (Changed!)" << endl;
    cout << "-----------------------------------\n" << endl;

    // --- Demonstrating Pass by Address ---
    cout << "--- 3. Testing Pass by Address ---" << endl;
    passByAddress(&c); // We use the '&' symbol to pass the address of 'c'
    cout << "After passByAddress, original c = " << c << " (Changed!)" << endl;
    cout << "---------------------------------\n" << endl;

    return 0;
}
