#include <iostream>
#include <cstdlib> // Required for rand() and srand()
#include <ctime>   // Required for time()

using namespace std;

int main() {
    // Seed the random number generator using the current time.
    // This ensures we get different random numbers every time we run the program.
    srand(time(0));

    // Generate a random number between 1 and 100
    // rand() % 100 gives a range of 0 to 99, so we add 1 to make it 1 to 100.
    int randomNumber = (rand() % 100) + 1;

    // Display the random number
    cout << "Random Number (1 to 100): " << randomNumber << endl;

    return 0;
}
