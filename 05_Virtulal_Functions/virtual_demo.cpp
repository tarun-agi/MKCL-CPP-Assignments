#include <iostream>
#include <memory>
using namespace std;

class Base {
public:
    // Regular method. Call this via a Base pointer, and it always hits Base, 
    // even if the actual object is Derived. 
    void show() {
        cout << "Base::show() called (Compile-time binding)\n";
    }

    // The magic happens here. Tells the compiler: "Look at what the object 
    // actually is at runtime, don't just trust the pointer type."
    virtual void print() {
        cout << "Base::print() called (Runtime binding)\n";
    }

    // Crucial: Without a virtual destructor, deleting a Derived object 
    // through a Base* causes a memory leak (Derived's cleanup never runs).
    virtual ~Base() {
        cout << "Base destructor called\n";
    }
};

class Derived : public Base {
public:
    // This just hides Base::show(). It doesn't override it because the original isn't virtual.
    void show() {
        cout << "Derived::show() called\n";
    }

    // Explicitly overriding the virtual function. The 'override' keyword 
    // catches typos at compile time if the signatures don't match.
    void print() override {
        cout << "Derived::print() called (Runtime binding)\n";
    }

    ~Derived() override {
        cout << "Derived destructor called\n";
    }
};

int main() {
    cout << "--- Creating a Derived object via a Base class pointer ---\n";
    
    // Classic polymorphism setup: Base pointer, Derived object.
    unique_ptr<Base> basePtr = make_unique<Derived>();

    // Prints "Base::show" because the compiler only checks the pointer type (Early binding)
    basePtr->show(); 

    // Prints "Derived::print" because it looks up the actual object type in the vtable (Late binding)
    basePtr->print(); 

    cout << "\n--- Destroying object (Polymorphic Cleanup) ---\n";
    // basePtr goes out of scope here. Because of the virtual destructor, 
    // it cleanly triggers Derived's destructor first, then Base's.
    return 0;
}
