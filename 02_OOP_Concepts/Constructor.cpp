#include <iostream>
#include <string>

using namespace std;

class Car {
private:
    string brand;
    int speed;

public:
    // Default Constructor (No-argument constructor)
    Car() {
        brand = "Unknown";
        speed = 0;
        cout << "Default Constructor Called!" << endl;
    }

    // Member function to display car details
    void display() {
        cout << "Brand: " << brand << ", Speed: " << speed << " km/h" << endl;
    }
};

int main() {
    cout << "Creating object myCar..." << endl;
    Car myCar; 

    // Displaying the initialized values
    myCar.display();

    return 0;
}
