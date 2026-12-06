#include <iostream>

using namespace std;

class Calculator {
private:

    static int calculationCount;

public:
    
    static double add(double a, double b) {
        calculationCount++; // Can access static variables
        return a + b;
    }

    static double multiply(double a, double b) {
        calculationCount++;
        return a * b;
    }

    static int getCalculationCount() {

        return calculationCount;
    }
};


int Calculator::calculationCount = 0;

int main() {
    cout << "=== Static Member Function Demonstration ===" << endl;

    
    double sum = Calculator::add(15.5, 24.5);
    cout << "Result of Addition: " << sum << endl;

    double product = Calculator::multiply(4.0, 5.5);
    cout << "Result of Multiplication: " << product << endl;

    double balance = Calculator::add(100.0, 250.0);
    cout << "Result of Addition: " << balance << endl;

    cout << "\nTotal operations performed: " << Calculator::getCalculationCount() << endl;

    return 0;
}
