#include <iostream>
#include <string>
using namespace std;

// This is our main blueprint. Every vehicle will share these basics.
class Vehicle {
public:
    string brand = "Ford";

    void honk() {
        cout << "Tuut, tuut! The vehicle is honking." << endl;
    }
};

// Car pulls in everything from Vehicle so we don't have to write it again.
class Car : public Vehicle {
public:
    string model = "Mustang";

    void displayInfo() {
        // We can use 'brand' here even though it's defined up in Vehicle
        cout << "Brand: " << brand << endl;
        cout << "Model: " << model << endl;
    }
};

int main() {
    // Let's spin up a new Car object
    Car myCar;

    // Show the specs we just set up
    myCar.displayInfo();

    // Trigger the horn function that we got from the parent class
    myCar.honk();

    return 0;
}
