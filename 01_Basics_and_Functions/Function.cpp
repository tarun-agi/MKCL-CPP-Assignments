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
    int lowerLimit, upperLimit;
    bool foundPrime = false;

    // User input
    cout << "Enter lower limit of the interval: ";
    cin >> lowerLimit;
    cout << "Enter upper limit of the interval: ";
    cin >> upperLimit;

    // Swap limits if the user entered them in reverse order
    if (lowerLimit > upperLimit) {
        int temp = lowerLimit;
        lowerLimit = upperLimit;
        upperLimit = temp;
    }

    cout << "\nPrime numbers between " << lowerLimit << " and " << upperLimit << " are:\n";

    for (int i = lowerLimit; i <= upperLimit; ++i) {
        if (isPrime(i)) {
            cout << i << " ";
            foundPrime = true;
        }
    }

    if (!foundPrime) {
        cout << "No prime numbers found in this interval.";
    }

    cout << endl;
    return 0;
}
