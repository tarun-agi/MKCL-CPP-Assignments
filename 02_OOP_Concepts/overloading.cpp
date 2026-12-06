#include <iostream>
#include <string>

using namespace std;

class Car {
private:
    string brand;
    int speed;

public:
   
    Car() {
        brand = "Unknown";
        speed = 0;
        cout << "Default Constructor Called!" << endl;
    }

    Car(string carBrand) {
        brand = carBrand;
        speed = 0; // Default speed if not provided
        cout << "Constructor with Brand Parameter Called!" << endl;
    }

    Car(string carBrand, int carSpeed) {
        brand = carBrand;
        speed = carSpeed;
        cout << "Constructor with Brand and Speed Parameters Called!" << endl;
    }

    // Member function to display car details
    void display() {
        cout << "Brand: " << brand << ", Speed: " << speed << " km/h" << endl << endl;
    }
};

int main() {
    
    cout << "Creating object car1..." << endl;
    Car car1;
    car1.display();

    
    cout << "Creating object car2..." << endl;
    Car car2("Tesla");
    car2.display();

    cout << "Creating object car3..." << endl;
    Car car3("Ferrari", 320);
    car3.display();

    return 0;
}
