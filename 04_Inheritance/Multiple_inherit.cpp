#include <iostream>
using namespace std;

// Parent 1
class Mom {
public:
    void eyes() {
        cout << "Green eyes" << endl;
    }
};

// Parent 2
class Dad {
public:
    void hair() {
        cout << "Curly hair" << endl;
    }
};

// Child inherits from both Mom and Dad
class Child : public Mom, public Dad {};

int main() {
    Child c;
    
    // Child can use methods from both parents
    c.eyes();
    c.hair();

    return 0;
}
