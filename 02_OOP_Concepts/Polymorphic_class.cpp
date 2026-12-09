#include <iostream>
#include <typeinfo>

using namespace std;

// Our polymorphic base class
class Base {
public:
    // Having at least one virtual function makes this class polymorphic.
    // This is mandatory; otherwise, execution-time checking will not compile.
    virtual void identify() {
        cout << "I am the Base class." << endl;
    }
    
    virtual ~Base() {} // Always provide a virtual destructor for safe cleanup
};

// First derived class
class DerivedOne : public Base {
public:
    void identify() override {
        cout << "I am DerivedOne." << endl;
    }
    
    void specialOne() {
        cout << "-> Execution check passed: Calling unique method of DerivedOne!" << endl;
    }
};

// Second derived class
class DerivedTwo : public Base {
public:
    void identify() override {
        cout << "I am DerivedTwo." << endl;
    }
    
    void specialTwo() {
        cout << "-> Execution check passed: Calling unique method of DerivedTwo!" << endl;
    }
};

// This is our helper class that handles the real-time execution checks
class DynamicCastCheck {
public:
    // This function performs the runtime verification check using dynamic_cast
    void performExecutionCheck(Base* genericPointer) {
        cout << "\n[Starting Execution Check on Pointer Address: " << genericPointer << "]" << endl;
        
        // 1. Check if the underlying object is actually a DerivedOne
        DerivedOne* d1 = dynamic_cast<DerivedOne*>(genericPointer);
        if (d1 != nullptr) {
            cout << "Result: Runtime verification successful. Object is DerivedOne." << endl;
            d1->specialOne(); // Safely call class-specific methods
            return;
        }

        // 2. Check if the underlying object is actually a DerivedTwo
        DerivedTwo* d2 = dynamic_cast<DerivedTwo*>(genericPointer);
        if (d2 != nullptr) {
            cout << "Result: Runtime verification successful. Object is DerivedTwo." << endl;
            d2->specialTwo(); // Safely call class-specific methods
            return;
        }

        // 3. Fallback if it matches neither subclass
        cout << "Result: Runtime check finished. It is just a plain Base object." << endl;
    }
};

int main() {
    // Create instances of our checking machine and our polymorphic objects
    DynamicCastCheck checker;
    
    Base* sample1 = new DerivedOne();
    Base* sample2 = new DerivedTwo();
    Base* sample3 = new Base();

    // Let's pass them all to see how the execution check dynamically handles each one
    checker.performExecutionCheck(sample1);
    checker.performExecutionCheck(sample2);
    checker.performExecutionCheck(sample3);

    // Free up our heap memory allocations
    delete sample1;
    delete sample2;
    delete sample3;

    return 0;
}
