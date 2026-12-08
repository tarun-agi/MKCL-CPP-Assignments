#include <iostream>
using namespace std;

int main() {
    // 1. Declare a regular integer variable
    int originalValue = 42;

    // 2. Create a reference variable using the '&' symbol
    // Think of 'refValue' as an alias or a nickname for 'originalValue'.
    // They both point to the exact same memory address.
    int& refValue = originalValue;

    // 3. Display the initial values
    cout << "--- Initial Values ---" << endl;
    cout << "Original Variable: " << originalValue << endl;
    cout << "Reference Variable: " << refValue << endl;
    
    // 4. Modify the value using the reference variable
    // Since it's an alias, changing 'refValue' directly updates 'originalValue'.
    refValue = 99;

    cout << "\n--- After modifying via Reference (refValue = 99) ---" << endl;
    cout << "Original Variable: " << originalValue << " (Changed!)" << endl;
    cout << "Reference Variable: " << refValue << endl;

    // 5. Modify the value back using the original variable
    // This will reflect in the reference variable too because they share the same data.
    originalValue = 100;

    cout << "\n--- After modifying via Original (originalValue = 100) ---" << endl;
    cout << "Original Variable: " << originalValue << endl;
    cout << "Reference Variable: " << refValue << " (Changed!)" << endl;

    // 6. Prove they share the exact same memory address
    cout << "\n--- Memory Addresses ---" << endl;
    cout << "Address of originalValue: " << &originalValue << endl;
    cout << "Address of refValue:      " << &refValue << endl;

    return 0;
}
