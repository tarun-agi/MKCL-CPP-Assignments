#include <iostream>
#include <string>

using namespace std;

class Car {
private:
    string brand;
    int speed;

public:
   
    Car(string brand, int speed) {
        
        this->brand = brand;
        this->speed = speed;
        cout << "Constructor called using 'this' pointer!" << endl;
    }

    void display() {
        cout << "Brand: " << brand << ", Speed: " << speed << " km/h" << endl;
    }
};

int main() {
    // Creating an object and passing values
    Car myCar("Toyota", 120);
    
    // Displaying the values
    myCar.display();

    return 0;
}
