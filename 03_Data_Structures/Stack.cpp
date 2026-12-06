#include <iostream>
#include <string>

using namespace std;

template <typename T>
class Stack {
private:
    T* arr;
    int capacity;
    int topIndex;

public:
    // setting up the stack with a default size of 10 if not specified
    Stack(int size = 10) {
        capacity = size;
        arr = new T[capacity];
        topIndex = -1; // -1 means it's totally empty right now
    }

    // need this to clean up memory and avoid leaks
    ~Stack() {
        delete[] arr;
    }

    // adding an item to the top
    void push(T value) {
        // check if it's already full first
        if (topIndex == capacity - 1) {
            cout << "Stack Overflow! Cannot push " << value << endl;
            return;
        }
        // increment index first, then drop the value in
        arr[++topIndex] = value;
    }

    // removing the top item
    void pop() {
        // can't pop if there's nothing there
        if (topIndex == -1) {
            cout << "Stack Underflow! Cannot pop." << endl;
            return;
        }
        topIndex--; // just move the index down, the next push will overwrite it
    }

    // just looking at the top item without removing it
    T peek() {
        if (topIndex == -1) {
            cout << "Stack is empty! Returning default value." << endl;
            return T(); // returns 0 for numbers, empty string for strings, etc.
        }
        return arr[topIndex];
    }

    // quick helper to check if it's empty
    bool isEmpty() {
        return topIndex == -1;
    }
};

int main() {
    // testing it out with integers
    cout << "--- Integer Stack ---" << endl;
    Stack<int> intStack(5);
    intStack.push(10);
    intStack.push(20);
    intStack.push(30);

    cout << "Top element: " << intStack.peek() << endl;
    intStack.pop();
    cout << "Top element after pop: " << intStack.peek() << endl << endl;

    // testing it out with strings to make sure the template works
    cout << "--- String Stack ---" << endl;
    Stack<string> stringStack(3);
    stringStack.push("World");
    stringStack.push("Hello");

    cout << "Top element: " << stringStack.peek() << endl;
    stringStack.pop();
    cout << "Top element after pop: " << stringStack.peek() << endl;

    return 0;
}
