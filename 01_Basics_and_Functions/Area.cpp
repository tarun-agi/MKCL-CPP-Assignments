#include <iostream>

using namespace std;

int main() {
    double length, width, area;

    cout << "=== Rectangle Area Calculator ===" << endl;

 
    cout << "Enter the length of the rectangle: ";
    cin >> length;

   
    cout << "Enter the width of the rectangle: ";
    cin >> width;

    if (length <= 0 || width <= 0) {
        cout << "\n[Error] Length and width must be positive numbers!" << endl;
        return 1;
    }


    area = length * width;

    cout << "\n--- Results ---" << endl;
    cout << "Length: " << length << endl;
    cout << "Width:  " << width << endl;
    cout << "The calculated Area of the Rectangle is: " << area << endl;

    return 0;
}
