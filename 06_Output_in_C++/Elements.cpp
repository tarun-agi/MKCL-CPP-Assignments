#include <iostream>
using namespace std;

// 1. GLOBAL SCOPE: This variable is available anywhere in the entire file.
int scopeValue = 100; 

namespace CustomScope {
    // 2. NAMESPACE SCOPE: These elements are grouped inside a specific capsule.
    int scopeValue = 500;
    
    void greet() {
        cout << "Hello from inside CustomScope!" << endl;
    }
}

int main() {
    // 3. LOCAL SCOPE: This variable is only available inside the main() function.
    // It "shadows" or hides the global variable because they share the same name.
    int scopeValue = 10; 

    cout << "Local main() scopeValue: " << scopeValue << endl;
    
    // We use the Scope Resolution Operator (::) to make the hidden global variable available here.
    cout << "Global scopeValue (accessed via ::): " << ::scopeValue << endl;

    // 4. MAKING NAMESPACE ELEMENTS AVAILABLE:
    // Method A: Direct access using the explicit scope path
    cout << "Namespace scopeValue (explicit path): " << CustomScope::scopeValue << endl;

    // Method B: Bringing specific items into the current block scope using 'using'
    {
        // This makes everything inside CustomScope available without prefixes, 
        // but only inside these specific curly braces!
        using namespace CustomScope; 
        
        greet(); // We can call this directly now because it was brought into scope
    }

    // 5. NESTED BLOCK SCOPE: Variables created here die as soon as the block ends.
    {
        int localizedBlockVar = 999;
        cout << "Inside nested block scope: " << localizedBlockVar << endl;
    } 
    // If you tried to print localizedBlockVar here, it would throw a compiler error!

    return 0;
}
