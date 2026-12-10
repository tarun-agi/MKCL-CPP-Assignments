#include <iostream>
using namespace std;

int main() {
    int age = 15;

    try {
        if (age < 18) {
            // Throwing an integer error code
            throw 404; 
        }
    }
    catch (int errorCode) {
        // Catching the number
        cout << "Caught error number: " << errorCode << " (Underage)" << endl;
    }
    return 0;
}
