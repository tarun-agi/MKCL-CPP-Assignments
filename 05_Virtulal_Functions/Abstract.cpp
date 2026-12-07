#include <iostream>
#include <string>
using namespace std;

// Abstract Base Class
class Vehicle {
public:
    // Pure virtual function
    virtual void startEngine() = 0;
    
    virtual ~Vehicle() {}
};

// Derived Class: Does NOT override the pure virtual function.
// Because it skips overriding startEngine(), ElectricVehicle is ALSO an abstract class.
class ElectricVehicle : public Vehicle {
protected:
    int batteryCapacity;
public:
    ElectricVehicle(int capacity) : batteryCapacity(capacity) {}

    void showBatteryStatus() const {
        cout << "Battery Capacity: " << batteryCapacity << " kWh\n";
    }
    
    // startEngine() is intentionally left out here.
};

// Concrete Grandchild Class: Finally overrides the pure virtual function.
class ElectricCar : public ElectricVehicle {
public:
    ElectricCar(int capacity) : ElectricVehicle(capacity) {}

    // Overriding the pure virtual function inherited all the way from Vehicle
    void startEngine() override {
        cout << "System initialized. Booting up electric drive train silently...\n";
    }
};

int main() {
    cout << "=== Test 1: Direct Instantiation Restrictions ===\n";
    // Vehicle myVehicle;        // ERROR: Cannot instantiate abstract base class
    // ElectricVehicle myEV(75); // ERROR: Cannot instantiate abstract derived class
    cout << "Uncommenting the code above causes a compilation error because both classes are abstract.\n\n";

    cout << "=== Test 2: Polymorphism with Intermediate Abstract Pointers ===\n";
    // Even though ElectricVehicle is abstract, we can still use it as a pointer type 
    // to manage concrete child objects like ElectricCar.
    ElectricVehicle* myCar = new ElectricCar(100);

    myCar->showBatteryStatus(); // Calls the method defined in the intermediate class
    myCar->startEngine();       // Resolves down to the Grandchild implementation

    delete myCar;
    return 0;
}
