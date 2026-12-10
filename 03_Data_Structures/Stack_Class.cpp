#include <iostream>
using namespace std;

// We use a template so our Stack can hold any data type 'T'
template <typename T>
class Stack {
private:
    T* arr;         // Dynamic array to hold stack elements
    int capacity;   // Total storage capacity of the stack
    int topIndex;   // Tracks the index of the top element

public:
    // Constructor to initialize our stack with a custom size
    Stack(int size = 10) {
        capacity = size;
        arr = new T[capacity];
        topIndex = -1; // -1 means the stack is completely empty
    }

    // Destructor to clean up dynamic memory allocation
    ~Stack() {
        delete[] arr;
    }

    // Push an item onto the top of the stack
    void push(T element) {
        if (isFull()) {
            cout << "Stack Overflow! Cannot push " << element << endl;
            return;
        }
        arr[++topIndex] = element; // Move index up, then drop item in
    }

    // Remove and return the top item from the stack
    T pop() {
        if (isEmpty()) {
            cout << "Stack Underflow! The stack is empty." << endl;
            // Returning a default-constructed 'T' object as a safe fallback
            return T(); 
        }
        return arr[topIndex--]; // Return item, then move index down
    }

    // Look at the top item without removing it
    T peek() {
        if (isEmpty()) {
            cout << "Stack is empty, nothing at the top." << endl;
            return T();
        }
        return arr[topIndex];
    }

    // Helper function to check if stack is empty
    bool isEmpty() {
        return topIndex == -1;
    }

    // Helper function to check if stack is full
    bool isFull() {
        return topIndex == capacity - 1;
    }
};

int main() {
    // 1. Creating an Integer Stack
    cout << "--- Testing Integer Stack ---" << endl;
    Stack<int> intStack(3); // Stack that can hold 3 integers

    intStack.push(10);
    intStack.push(20);
    intStack.push(30);
    intStack.push(40); // This will trigger a Stack Overflow warning!

    cout << "Top element is: " << intStack.peek() << endl;
    cout << "Popped element: " << intStack.pop() << endl;
    cout << "New top element: " << intStack.peek() << endl;
    cout << endl;

    // 2. Creating a Character Stack
    cout << "--- Testing Character Stack ---" << endl;
    Stack<char> charStack(5); // Stack that can hold 5 characters

    charStack.push('H');
    charStack.push('E');
    charStack.push('L');
    charStack.push('L');
    charStack.push('O');

    cout << "Popping all characters out to reverse the word: ";
    while (!charStack.isEmpty()) {
        cout << charStack.pop();
    }
    cout << endl;

    return 0;
}
