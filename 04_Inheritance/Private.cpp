#include <iostream>
#include <string>
using namespace std;

// Base class
class Vehicle {
public:
    string brand = "Ford";

    void honk() {
        cout << "Tuut, tuut! The vehicle is honking." << endl;
    }
};

// Private inheritance means everything from Vehicle becomes private inside Car
class Car : private Vehicle {
public:
    string model = "Mustang";

    void showCarDetails() {
        // This works fine because we can still access the parent's data internally
        cout << "Brand: " << brand << endl;
        cout << "Model: " << model << endl;
        
        // We can also call the parent's method inside here
        honk(); 
    }
};

int main() {
    Car myCar;

    // This wrapper function handles everything for us internally
    myCar.showCarDetails();

    // UNCOMMENTING THE LINES BELOW WILL CAUSE A COMPILER ERROR:
    // myCar.honk();        // Error: 'honk' is private within this context
    // cout << myCar.brand; // Error: 'brand' is private within this context

    return 0;
}
