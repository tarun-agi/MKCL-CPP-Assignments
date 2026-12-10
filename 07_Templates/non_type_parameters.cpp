#include <iostream>
using namespace std;

// 'T' is a standard type parameter, but 'Size' is a non-type template parameter.
// Notice that 'Size' acts like an ordinary integer variable inside the class blueprint!
template <typename T, int Size>
class FixedArray {
private:
    // The compiler can allocate a raw stack array because 'Size' is known at compile-time.
    T elements[Size];

public:
    // A simple method to fill up our array slot by slot
    void setElement(int index, T value) {
        if (index >= 0 && index < Size) {
            elements[index] = value;
        } else {
            cout << "Index " << index << " out of bounds! Maximum limit is " << Size << endl;
        }
    }

    // A method to retrieve an element
    T getElement(int index) {
        if (index >= 0 && index < Size) {
            return elements[index];
        }
        return T(); // Safe fallback default item
    }

    // A helper method to easily peek at our compile-time constant size
    int getCapacity() {
        return Size;
    }
};

int main() {
    // 1. Creating an array of 5 integers
    cout << "--- Example 1: Integer Array with Compile-Time Size of 5 ---" << endl;
    FixedArray<int, 5> miniArray;
    
    miniArray.setElement(0, 100);
    miniArray.setElement(1, 200);
    
    cout << "Array Capacity: " << miniArray.getCapacity() << " slots" << endl;
    cout << "Element at index 0: " << miniArray.getElement(0) << endl;
    cout << endl;

    // 2. Creating a completely separate class variant for 3 doubles
    // Because the non-type argument is different, the compiler generates a totally unique class!
    cout << "--- Example 2: Double Array with Compile-Time Size of 3 ---" << endl;
    FixedArray<double, 3> priceArray;
    
    priceArray.setElement(0, 19.99);
    priceArray.setElement(1, 45.50);
    priceArray.setElement(2, 9.95);
    priceArray.setElement(3, 99.99); // This will trigger our out of bounds guard warning

    cout << "Array Capacity: " << priceArray.getCapacity() << " slots" << endl;
    cout << "Element at index 1: $" << priceArray.getElement(1) << endl;

    return 0;
}
