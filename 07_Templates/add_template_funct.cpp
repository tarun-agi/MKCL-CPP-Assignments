#include <iostream>
using namespace std;

// This is our function template. 
// 'T' is a placeholder for whatever data type we decide to pass into it later.
template <typename T>
T findMax(T a, T b) {
    // If 'a' is greater than 'b', return 'a', otherwise return 'b'
    return (a > b) ? a : b;
}

int main() {
    // 1. Testing with Integers
    int int1 = 15, int2 = 42;
    // The compiler automatically figures out that T should be an 'int' here
    cout << "The maximum of " << int1 << " and " << int2 << " is: " << findMax(int1, int2) << endl;

    // 2. Testing with Floating Point Numbers (Doubles)
    double d1 = 89.45, d2 = 12.67;
    // The compiler automatically changes T into a 'double' behind the scenes
    cout << "The maximum of " << d1 << " and " << d2 << " is: " << findMax(d1, d2) << endl;

    // 3. Testing with Characters
    char c1 = 'A', c2 = 'Z';
    // It works with chars too by comparing their underlying ASCII values!
    cout << "The maximum of '" << c1 << "' and '" << c2 << "' is: '" << findMax(c1, c2) << "'" << endl;

    // 4. Explicitly telling the compiler what type to use
    // Sometimes you want to force a specific type alignment, which you do with angle brackets
    cout << "Explicitly forced double check: " << findMax<double>(5.5, 2) << endl;

    return 0;
}
