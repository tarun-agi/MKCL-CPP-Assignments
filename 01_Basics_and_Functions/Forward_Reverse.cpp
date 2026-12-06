#include <iostream>

int main() {
    using namespace std; 
    
    int num1, num2, num3;
    cout << "Enter three integers separated by spaces: ";
    cin >> num1 >> num2 >> num3;

    // Print in forward order
    cout << "\nForward order: " << num1 << " " << num2 << " " << num3 << endl;
    
    // Print in reversed order
    cout << "Reversed order: " << num3 << " " << num2 << " " << num1 << endl;
    
    return 0;
}
