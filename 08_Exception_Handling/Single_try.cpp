#include <iostream>
using namespace std;

int main()
{
    int choice;
    cout << "Enter a number (1 for text error, 2 for number error): ";
    cin >> choice;

    try
    {
        if (choice == 1)
        {
            // Throwing a text string
            throw "This is a text-based error message!";
        }
        else if (choice == 2)
        {
            // Throwing a standard integer error code
            throw 404;
        }

        cout << "No error occurred! Everything ran smoothly." << endl;
    }
    // Catch Block 1: Specialized to intercept only text strings
    catch (const char *textMessage)
    {
        cout << "Caught a String Exception: " << textMessage << endl;
    }
    // Catch Block 2: Specialized to intercept only integer error codes
    catch (int errorCode)
    {
        cout << "Caught an Integer Exception! Error Code: " << errorCode << endl;
    }
    // Catch Block 3: A universal catch-all fallback block
    catch (...)
    {
        cout << "Caught an unknown, generic exception!" << endl;
    }

    cout << "Program finished executing safely!" << endl;
    return 0;
}
