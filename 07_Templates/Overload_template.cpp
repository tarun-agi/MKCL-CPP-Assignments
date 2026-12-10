#include <iostream>
using namespace std;

// 1. Base template function: Handles the sum of exactly TWO values of the same type
template <typename T>
T sum(T a, T b) {
    cout << "[Called TWO-argument template] ";
    return a + b;
}

// 2. Overloaded template function: Handles the sum of THREE values of the same type
template <typename T>
T sum(T a, T b, T c) {
    cout << "[Called THREE-argument template] ";
    return a + b + c;
}

// 3. Overloaded template function: Handles mixed data types (adding a type T1 and type T2)
template <typename T1, typename T2>
auto sum(T1 a, T2 b) -> decltype(a + b) {
    cout << "[Called MIXED-argument template] ";
    return a + b;
}

int main() {
    // 1. Calling the basic two-argument template with integers
    cout << "Sum of 10 and 20: " << sum(10, 20) << endl;

    // 2. Calling the basic two-argument template with floating-point numbers
    cout << "Sum of 5.5 and 4.2: " << sum(5.5, 4.2) << endl;

    // 3. Calling the overloaded three-argument template
    cout << "Sum of 10, 20, and 30: " << sum(10, 20, 30) << endl;

    // 4. Calling the overloaded template that handles two completely different types
    // This passes an integer (15) and a double (2.5) together seamlessly
    cout << "Sum of 15 (int) and 2.5 (double): " << sum(15, 2.5) << endl;

    return 0;
}
