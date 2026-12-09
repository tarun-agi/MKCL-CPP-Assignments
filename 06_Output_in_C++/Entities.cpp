#include <iostream>
using namespace std;

// Let's create our first distinct scope
namespace PlayerOne
{
    int score = 95; // Variable inside PlayerOne

    void display()
    {
        cout << "Player One Score: " << score << endl;
    }
}

// Let's create a second scope using identical names without any conflicts
namespace PlayerTwo
{
    int score = 82; // Variable inside PlayerTwo (completely safe from PlayerOne)

    void display()
    {
        cout << "Player Two Score: " << score << endl;
    }
}

int main()
{
    // 1. Accessing entities using the Scope Resolution Operator (::)
    // This explicitly tells the compiler exactly which namespace box to look inside.
    PlayerOne::display();
    PlayerTwo::display();

    // 2. Modifying a variable inside a specific namespace
    PlayerOne::score = 100;
    cout << "\nUpdated direct look at Player One's variable: " << PlayerOne::score << endl;

    // 3. Using the 'using' directive for a localized shortcut
    // This brings just PlayerTwo's entities into our current block's scope.
    {
        using namespace PlayerTwo;
        // Now we don't need the "PlayerTwo::" prefix inside these curly braces!
        cout << "\n[Inside block shortcut] Score is: " << score << endl;
    }

    return 0;
}
