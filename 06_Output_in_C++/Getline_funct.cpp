#include <iostream>
using namespace std;

int main() {
    // Create a character array (string buffer) of size 100
    char name[100];

    cout << "Enter your full name: ";

    // cin.getline() reads the whole line, including spaces.
    // It takes two main arguments: (array_name, maximum_size)
    cin.getline(name, 100);

    // Display the entered string
    cout << "Hello, " << name << "!" << endl;

    return 0;
}
