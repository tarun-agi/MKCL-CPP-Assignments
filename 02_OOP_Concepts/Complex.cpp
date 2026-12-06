#include <iostream>

using namespace std;

class Complex {
public:
    double real;
    double imag;

 
    Complex(double r = 0, double i = 0) : real(r), imag(i) {}

       void display() const {
        cout << real;
        if (imag >= 0) {
            cout << " + " << imag << "i" << endl;
        } else {
            cout << " - " << -imag << "i" << endl; 
        }
    }
};

Complex addComplex(const Complex& c1, const Complex& c2) {
    Complex temp;
    
  
    temp.real = c1.real + c2.real;
    temp.imag = c1.imag + c2.imag;
    
    return temp;
}

int main() {
    double r1, i1, r2, i2;

    cout << "=== Complex Number Addition ===" << endl;

   
    cout << "Enter Real and Imaginary part for Complex Number 1 (separated by space): ";
    cin >> r1 >> i1;
    Complex num1(r1, i1);

  
    cout << "Enter Real and Imaginary part for Complex Number 2 (separated by space): ";
    cin >> r2 >> i2;
    Complex num2(r2, i2);


    Complex result = addComplex(num1, num2);

    cout << "\n--- Results ---" << endl;
    cout << "Complex Number 1: ";
    num1.display();

    cout << "Complex Number 2: ";
    num2.display();

    cout << "Sum             : ";
    result.display();

    return 0;
}
