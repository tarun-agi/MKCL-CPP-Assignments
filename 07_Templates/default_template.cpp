#include <iostream>
using namespace std;

// We set T1 to default to 'string' and T2 to default to 'int'
template <typename T1 = string, typename T2 = int>
class SmartContainer {
private:
    T1 label;
    T2 count;

public:
    SmartContainer(T1 initialLabel, T2 initialCount) {
        label = initialLabel;
        count = initialCount;
    }

    void display() {
        cout << "Label type: " << typeid(label).name() 
             << " | Value: " << label << endl;
        cout << "Count type: " << typeid(count).name() 
             << " | Value: " << count << endl;
        cout << "----------------------------------------" << endl;
    }
};

int main() {
    // 1. Using BOTH default template arguments
    // We leave the angle brackets empty <>. The compiler defaults to <string, int>.
    cout << "--- Example 1: Relying entirely on default types ---" << endl;
    SmartContainer<> box1("Apples", 50); 
    box1.display();

    // 2. Overriding the SECOND template argument only
    // T1 remains 'string' (default), but T2 is explicitly changed to 'double'.
    cout << "--- Example 2: Overriding the second type ---" << endl;
    SmartContainer<string, double> box2("Gasoline Litres", 45.75);
    box2.display();

    // 3. Overriding BOTH template arguments completely
    // We completely bypass the defaults and force the compiler to use <char, char>.
    cout << "--- Example 3: Overriding all default types ---" << endl;
    SmartContainer<char, char> box3('X', 'Z');
    box3.display();

    return 0;
}
