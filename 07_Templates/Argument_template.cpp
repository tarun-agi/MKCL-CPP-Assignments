#include <iostream>
using namespace std;

// This class template accepts two completely independent data types: T1 and T2.
template <typename T1, typename T2>
class KeyValuePair {
private:
    T1 key;
    T2 value;

public:
    // Simple constructor to initialize both values
    KeyValuePair(T1 initialKey, T2 initialValue) {
        key = initialKey;
        value = initialValue;
    }

    // A method to display both properties
    void display() {
        cout << "Key: " << key << " | Value: " << value << endl;
    }

    // Getter methods in case we need them
    T1 getKey() { return key; }
    T2 getValue() { return value; }
};

int main() {
    // 1. Passing a string-like character array and an integer
    cout << "--- Example 1: Matching text keys to integer values ---" << endl;
    KeyValuePair<string, int> employee( "Alice Smith", 10452 );
    employee.display();
    cout << endl;

    // 2. Passing an integer and a floating-point number (double)
    cout << "--- Example 2: Matching item IDs to price tags ---" << endl;
    KeyValuePair<int, double> product( 789, 45.99 );
    product.display();
    cout << endl;

    // 3. Passing the exact same data type for both fields
    // You are not forced to make them different; T1 and T2 can absolutely match!
    cout << "--- Example 3: Passing matching data types ---" << endl;
    KeyValuePair<char, char> grades( 'A', 'B' );
    grades.display();

    return 0;
}
