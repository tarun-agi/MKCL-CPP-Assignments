#include <iostream>
using namespace std;

// We need to tell the compiler that ClassB exists before we actually build it.
// This is called a "forward declaration" so ClassA knows it's a real thing.
class ClassB; 

class ClassA {
private:
    int numA;

public:
    ClassA(int val) {
        numA = val;
    }

    // We tell ClassA that this specific function is a friend.
    friend int addProperties(ClassA objA, ClassB objB);
};

class ClassB {
private:
    int numB;

public:
    ClassB(int val) {
        numB = val;
    }

    // We also tell ClassB that the exact same function is a friend.
    friend int addProperties(ClassA objA, ClassB objB);
};

// This outside function is now common friends with both classes.
// It can break into both private vaults at the same time!
int addProperties(ClassA objA, ClassB objB) {
    // Directly adding the private 'numA' and 'numB' variables together.
    return objA.numA + objB.numB;
}

int main() {
    // Let's create an object from each class with some initial values.
    ClassA first_object(40);
    ClassB second_object(20);

    // We call our friend function and pass both objects into it.
    int total = addProperties(first_object, second_object);

    cout << "The sum of private data from both classes is: " << total << endl;

    return 0;
}
