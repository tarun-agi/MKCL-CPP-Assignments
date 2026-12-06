#include <iostream>
#include <cstdlib>

using namespace std;

class Base {
public:
    Base() {
        cout << "Base Constructor" << endl;
    }

        virtual ~Base() {
        cout << "Base Destructor" << endl;
    }

    void operator delete(void* ptr) noexcept {
        cout << "Base custom operator delete executed." << endl;
        free(ptr);
    }
};

class Derived : public Base {
private:
    int* dynamicData;

public:
    Derived() {
        cout << "Derived Constructor" << endl;
        dynamicData = new int[5];  
    }

    ~Derived() override {
        cout << "Derived Destructor (Cleaning up specific resources)" << endl;
        delete[] dynamicData; 
    }

  
    void operator delete(void* ptr) noexcept {
        cout << "Derived custom operator delete executed." << endl;
        free(ptr);
    }
};

int main() {
    cout << "--- Creating Derived object via Base pointer ---" << endl;
  
    Base* polyObject = new Derived();

    cout << "\n--- Deleting object polymorphically ---" << endl;
   
    delete polyObject; 

    return 0;
}
