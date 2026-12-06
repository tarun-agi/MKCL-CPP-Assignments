#include <iostream>
using namespace std;

// Defining the structure for each individual node
struct Node {
    int data;
    Node* next;

    // simple constructor to initialize a node with data
    Node(int val) {
        data = val;
        next = nullptr;
    }
};

// Queue class handling all the front and rear logic
class Queue {
private:
    Node* front; // points to the first item (where we dequeue)
    Node* rear;  // points to the last item (where we enqueue)

public:
    // initialize empty queue pointers
    Queue() {
        front = nullptr;
        rear = nullptr;
    }

    // cleaning up memory to avoid leaks when the queue object is destroyed
    ~Queue() {
        while (front != nullptr) {
            dequeue();
        }
    }

    // checking if the queue is empty
    bool isEmpty() {
        return front == nullptr;
    }

    // pushing an item to the back of the line
    void enqueue(int value) {
        Node* newNode = new Node(value);

        // if the queue is empty, this new guy is both the front and rear
        if (isEmpty()) {
            front = rear = newNode;
        } else {
            // link the old rear to the new node, then move the rear pointer
            rear->next = newNode;
            rear = newNode;
        }
        cout << value << " added to the queue." << endl;
    }

    // popping an item from the front of the line
    void dequeue() {
        // can't remove anything if it's empty
        if (isEmpty()) {
            cout << "Queue is empty! Nothing to remove." << endl;
            return;
        }

        // temporary pointer to hold the current front node so we can delete it
        Node* temp = front;
        cout << temp->data << " removed from the queue." << endl;

        // move front to the next node
        front = front->next;

        // if the queue became empty after moving front, set rear to null too
        if (front == nullptr) {
            rear = nullptr;
        }

        delete temp; // free that memory
    }

    // just peeking at the very front element
    int peek() {
        if (isEmpty()) {
            cout << "Queue is empty! No front element." << endl;
            return -1; // returning a garbage/sentinel value
        }
        return front->data;
    }

    // looping through and printing the queue elements
    void display() {
        if (isEmpty()) {
            cout << "Queue is empty right now." << endl;
            return;
        }

        Node* current = front;
        cout << "Queue elements: ";
        while (current != nullptr) {
            cout << current->data << " -> ";
            current = current->next;
        }
        cout << "NULL" << endl;
    }
};

int main() {
    Queue q;

    // testing out insertions
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.display();

    // checking what's at the front
    cout << "Front element is: " << q.peek() << endl << endl;

    // testing out deletions
    q.dequeue();
    q.display();

    cout << "Front element is now: " << q.peek() << endl;

    return 0;
}
