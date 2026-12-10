#include <iostream>
#include <stdexcept> // Essential header containing standard exception types

using namespace std;

// This function performs the division and guards against mathematical errors
double divideNumbers(int numerator, int denominator) {
    if (denominator == 0) {
        // We manually throw a standard exception when a division by zero is attempted
        throw runtime_error("Math Error: Division by zero is completely illegal!");
    }
    
    // If denominator is safe, we proceed with the calculations
    // We cast to double so we don't lose the decimal places during division
    return static_cast<double>(numerator) / denominator;
}

int main() {
    int num = 25;
    int den1 = 5;
    int den2 = 0;

    // 1. First run: Testing a perfectly valid division operation
    try {
        cout << "--- Attempting Safe Division ---" << endl;
        double result = divideNumbers(num, den1);
        cout << "Result of " << num << " / " << den1 << " is: " << result << endl;
        cout << "This line prints because no exception was thrown." << endl;
    }
    catch (const runtime_error& error_object) {
        // This block is completely skipped because den1 is not zero
        cout << "Caught exception: " << error_object.what() << endl;
    }
    cout << "----------------------------------------\n" << endl;

    // 2. Second run: Testing the division by zero crash-guard
    try {
        cout << "--- Attempting Risky Division ---" << endl;
        double result = divideNumbers(num, den2);
        
        // This line will NEVER run because the program jumps out of the try block immediately
        cout << "Result is: " << result << endl; 
    }
    catch (const runtime_error& error_object) {
        // The thrown runtime_error lands directly here!
        cout << "[CRITICAL ALARM DETECTED IN CATCH BLOCK]" << endl;
        // error_object.what() pulls out the text message we wrote inside our function
        cout << "Reason for failure: " << error_object.what() << endl;
    }

    cout << "\nProgram successfully survived the exception and is continuing to run!" << endl;

    return 0;
}
