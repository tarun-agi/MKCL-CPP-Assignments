#include <iostream>
#include <string>

using namespace std;

class Car {
private:
    string brand;

public:
    
Car(string carBrand) {
        brand = carBrand;
        cout << "Constructor Called for: " << brand << endl;
    }

    
    ~Car() {
        cout << "Destructor Called for: " << brand << " -> Cleaning up resources!" << endl;
    }

    
    void drive() {
        cout << brand << " is driving." << endl;
    }
};

int main() {
    cout << "--- Main Function Starts ---" << endl;

    // Creating object 1 in the main scope
    Car car1("Toyota");
    car1.drive();

    // Creating a local block scope to show automatic destruction
    {
        cout << "\n--- Entering Local Block Scope ---" << endl;
        Car car2("Ford");
        car2.drive();
        cout << "--- Leaving Local Block Scope ---" << endl; 
        // car2 goes out of scope here and its destructor is called immediately
    }

    cout << "\nBack in Main Scope..." << endl;
    cout << "--- Main Function Ends ---" << endl;
    
    // car1 goes out of scope here just before main finishes
    return 0;
}
