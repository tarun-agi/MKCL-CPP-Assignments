#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};


Node* front = nullptr;
Node* rear = nullptr;


void enqueue(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = nullptr;

    
    if (front == nullptr) {
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }
    cout << value << " inserted into queue." << endl;
}


void dequeue() {
    if (front == nullptr) {
        cout << "Queue is empty!" << endl;
        return;
    }

    Node* temp = front;
    cout << temp->data << " removed from queue." << endl;
    
    front = front->next;

    
    if (front == nullptr) {
        rear = nullptr;
    }

    delete temp; 
}

void display() {
    if (front == nullptr) {
        cout << "Queue is empty." << endl;
        return;
    }

    Node* temp = front;
    cout << "Queue: ";
    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int main() {
 
    enqueue(10);
    enqueue(20);
    enqueue(30);


    display();
    dequeue();
    display();

    return 0;
}
