#include <iostream>
using namespace std;

int main() {
    int numerator = 10;
    int denominator = 0; // Setting this to 0 to force the error

    try {
        // Step 1: Check if the denominator is zero BEFORE dividing
        if (denominator == 0) {
            throw "Error: Cannot divide by zero!"; // Throwing a text message
        }

        // This line will be skipped if denominator is 0
        int result = numerator / denominator;
        cout << "Result: " << result << endl;
    }
    // Step 2: Catch the text message thrown above
    catch (const char* errorMessage) {
        cout << errorMessage << endl;
    }

    cout << "Program keeps running safely!" << endl;
    return 0;
}
