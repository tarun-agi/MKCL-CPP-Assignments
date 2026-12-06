#include <iostream>
#include <cstdlib> 
using namespace std;

class CustomMemory {
private:
    int id;

public:
    
    CustomMemory(int i) : id(i) {
        cout << "Constructor called for Object ID: " << id << endl;
    }
    
    ~CustomMemory() {
        cout << "Destructor called for Object ID: " << id << endl;
    }

    void* operator new(size_t size) {
        cout << "Custom operator new: Allocating " << size << " bytes." << endl;
        
        void* ptr = malloc(size);
     
        if (!ptr) {
            throw bad_alloc();
        }
        
        return ptr;
    }

    void operator delete(void* ptr) noexcept {
        cout << "Custom operator delete: Deallocating memory." << endl;
        free(ptr);
    }
};

int main() {
    cout << "--- Creating object dynamically ---" << endl;
    CustomMemory* myObject = new CustomMemory(101);

    cout << "\n--- Destroying object dynamically ---" << endl;
    delete myObject;

    return 0;
}
