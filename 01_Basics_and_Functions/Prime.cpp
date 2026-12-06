#include <iostream>
using namespace std;


bool isPrime(int n) {
    if (n <= 1) {
        return false;
    }
    
    for (int i = 2; i <= n / 2; ++i) {
        if (n % i == 0) {
            return false; 
        }
    }
    
    return true; 
}

int main() {
    int num;
    bool canBeExpressed = false;

    cout << "Enter a positive integer: ";
    cin >> num;

    // Loop to find two prime numbers that add up to 'num'
    for (int i = 2; i <= num / 2; ++i) {
        
        if (isPrime(i) && isPrime(num - i)) {
            cout << num << " = " << i << " + " << (num - i) << endl;
            canBeExpressed = true;
        }
    }

    if (!canBeExpressed) {
        cout << num << " cannot be expressed as the sum of two prime numbers." << endl;
    }

    return 0;
}
