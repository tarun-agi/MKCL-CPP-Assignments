#include <iostream>
#include <exception> // Essential header file for std::exception
#include <string>

using namespace std;

// We build a custom exception class by inheriting from the standard base class
class DeviceDisconnectedException : public exception {
private:
    string errorMessage;

public:
    // Constructor to set up our specific failure message
    DeviceDisconnectedException(string message) {
        errorMessage = message;
    }

    // We override the virtual 'what' method from the parent std::exception class.
    // The 'noexcept' keyword promises the compiler that this method will never throw an error itself.
    const char* what() const noexcept override {
        // We convert the string to a raw C-style character pointer (const char*)
        return errorMessage.c_str();
    }
};

// A dummy function simulating an operation that might fail
void readSmartSensor(bool isConnected) {
    if (!isConnected) {
        // We throw our custom exception object
        throw DeviceDisconnectedException("Hardware Link Failure: Smart sensor dropped connection!");
    }
    cout << "Sensor data read successfully." << endl;
}

int main() {
    // 1. First test: Everything works fine
    try {
        cout << "--- Attempting Connection Test 1 ---" << endl;
        readSmartSensor(true); 
    }
    catch (const exception& e) {
        // This won't run because no exception is thrown
        cout << "Caught: " << e.what() << endl;
    }
    cout << endl;

    // 2. Second test: Sensor is missing, triggering our custom error
    try {
        cout << "--- Attempting Connection Test 2 ---" << endl;
        readSmartSensor(false); 
    }
    // Polymorphism in action: We catch our custom child class using a reference 
    // to the parent 'std::exception' class. This is great for making broad safety catch blocks!
    catch (const exception& e) {
        cout << "[System Alarm Caught Exception Block]" << endl;
        // e.what() dynamically invokes our overridden method down in the child class
        cout << "Error Details: " << e.what() << endl;
    }

    cout << "\nExecution recovered smoothly via std::exception handling." << endl;
    return 0;
}