#include <iostream>
#include <string>

using namespace std;

class Car {
private:
    string brand;
    int speed;

public:
    Car(string carBrand, int carSpeed) {
        brand = carBrand;
        speed = carSpeed;
        cout << "Parameterized Constructor Called!" << endl;
    }

    void display() {
        cout << "Brand: " << brand << ", Speed: " << speed << " km/h" << endl;
    }
};

int main() {
    // Creating objects and passing values to the parameterized constructor
    cout << "Creating object car1..." << endl;
    Car car1("Toyota", 120);
    car1.display();

    cout << "\nCreating object car2..." << endl;
    Car car2("Ford", 150);
    car2.display();

    return 0;
}
