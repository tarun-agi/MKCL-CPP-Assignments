#include <iostream>
#include <typeinfo> // Crucial! We need this header to use typeid

using namespace std;

// Base class must be polymorphic (have a virtual function) for RTTI to work
class Animal
{
public:
    virtual void speak()
    {
        cout << "Generic animal sound" << endl;
    }
    // Virtual destructor is always a good habit for base classes
    virtual ~Animal() {}
};

class Dog : public Animal
{
public:
    void speak() override
    {
        cout << "Woof! Woof!" << endl;
    }

    // A unique function that only Dogs have
    void fetch()
    {
        cout << "Dog is happily fetching the ball!" << endl;
    }
};

class Cat : public Animal
{
public:
    void speak() override
    {
        cout << "Meow!" << endl;
    }
};

int main()
{
    // Let's create base class pointers pointing to derived class objects
    Animal *genericAnimal1 = new Dog();
    Animal *genericAnimal2 = new Cat();

    // ==========================================
    // 1. DEMONSTRATING mechanism: typeid
    // ==========================================
    cout << "--- Checking types using typeid ---" << endl;

    // typeid lets us check the actual, underlying type at runtime
    if (typeid(*genericAnimal1) == typeid(Dog))
    {
        cout << "genericAnimal1 is safely identified as a Dog object at runtime." << endl;
    }

    // You can also get the human-readable name of the class type
    cout << "The actual type of genericAnimal2 is: " << typeid(*genericAnimal2).name() << endl;
    cout << endl;

    // ==========================================
    // 2. DEMONSTRATING mechanism: dynamic_cast
    // ==========================================
    cout << "--- Attempting type conversions using dynamic_cast ---" << endl;

    // We want to make genericAnimal1 fetch, but Animal class doesn't know how to fetch.
    // We try to safely downcast the Animal pointer to a Dog pointer.
    Dog *testDogPointer = dynamic_cast<Dog *>(genericAnimal1);

    if (testDogPointer != nullptr)
    {
        // If the cast succeeds, it returns a valid pointer!
        cout << "Success! Cast to Dog* worked perfectly." << endl;
        testDogPointer->fetch(); // Now we can safely call Dog-specific methods
    }
    else
    {
        cout << "Cast failed! This object is not a Dog." << endl;
    }

    // Now let's try to illegally force our Cat object (genericAnimal2) to become a Dog
    Dog *faultyDogPointer = dynamic_cast<Dog *>(genericAnimal2);

    if (faultyDogPointer == nullptr)
    {
        // dynamic_cast completely protects us from a crash by safely returning NULL on failure
        cout << "Safe block: dynamic_cast returned nullptr because genericAnimal2 is a Cat, not a Dog!" << endl;
    }

    // Cleaning up our heap memory allocation
    delete genericAnimal1;
    delete genericAnimal2;

    return 0;
}
