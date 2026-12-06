#include <iostream>

int main() {
    using namespace std; 
    
    int num1, num2, sum;
    
    cout << "Enter two integers separated by a space: ";
    cin >> num1 >> num2;
    
    // Calculate the sum
    sum = num1 + num2;
    
    // Display the result
    cout << "The sum of " << num1 << " and " << num2 << " is: " << sum << endl;
    
    return 0;
}
