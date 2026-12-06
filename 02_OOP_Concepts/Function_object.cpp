#include <iostream>
using namespace std;

class Multiplier {
private:
    int factor;

public:

    Multiplier(int f) : factor(f) {}

   
    int operator()(int number) const {
        return number * factor;
    }
};

int main() {
    cout << "=== Function Object (Functor) Demo ===" << endl;

  
    Multiplier doubleTheValue(2); 
    Multiplier tripleTheValue(3); 

    int baseValue = 10;

  
    int doubledResult = doubleTheValue(baseValue); 
    int tripledResult = tripleTheValue(baseValue);

    cout << "Base Value     : " << baseValue << endl;
    cout << "After Doubling : " << doubledResult << " (Using doubleTheValue functor)" << endl;
    cout << "After Tripling : " << tripledResult << " (Using tripleTheValue functor)" << endl;

    return 0;
}
