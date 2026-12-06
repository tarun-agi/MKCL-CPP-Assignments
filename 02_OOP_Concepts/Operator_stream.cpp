#include <iostream>
#include <sstream>  
#include <string>
using namespace std;

int main() {
    cout << "=== String to Double Conversion (Stream Extraction) ===" << endl;

    string numericString = "12345.6789";
    double convertedDouble = 0.0;

    stringstream streamObj(numericString);


    if (streamObj >> convertedDouble) {
        cout << "Successfully converted string via stream extraction!" << endl;
        
        cout << "Original String: " << numericString << endl;
        cout << "Resulting Double: " << convertedDouble << endl;
        cout << "Double + 10.0  : " << (convertedDouble + 10.0) << " (Proves it is a math-ready number)" << endl;
    } else {
        cout << "[Error] Extraction failed. The string format was invalid for a double." << endl;
    }

    return 0;
}
