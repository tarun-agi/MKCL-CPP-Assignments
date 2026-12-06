#include <iostream>
using namespace std;

// structure for our linked list nodes
struct Node {
    int data;
    Node* next;

    // quick constructor to make nodes easily
    Node(int val) {
        data = val;
        next = nullptr;
    }
};

// helper function to insert nodes at the end of a list
void insertAtTail(Node*& head, Node*& tail, int val) {
    Node* newNode = new Node(val);
    if (head == nullptr) {
        head = newNode;
        tail = newNode;
    } else {
        tail->next = newNode;
        tail = newNode;
    }
}

// this function takes two sorted lists and merges them into a brand new third list
Node* mergeSortedLists(Node* head1, Node* head2) {
    // pointers for the new third list
    Node* head3 = nullptr;
    Node* tail3 = nullptr;

    // loop until we hit the end of either list
    while (head1 != nullptr && head2 != nullptr) {
        if (head1->data <= head2->data) {
            insertAtTail(head3, tail3, head1->data);
            head1 = head1->next; // move to next element in list 1
        } else {
            insertAtTail(head3, tail3, head2->data);
            head2 = head2->next; // move to next element in list 2
        }
    }

    // if list 1 still has items left, copy them over
    while (head1 != nullptr) {
        insertAtTail(head3, tail3, head1->data);
        head1 = head1->next;
    }

    // if list 2 still has items left, copy them over instead
    while (head2 != nullptr) {
        insertAtTail(head3, tail3, head2->data);
        head2 = head2->next;
    }

    return head3; // return the head of our newly formed third list
}

// quick function to print out a list
void displayList(Node* head) {
    while (head != nullptr) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL" << endl;
}

// cleaning up memory to avoid leaks
void freeList(Node* head) {
    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {
    // --- Creating List 1: 10 -> 30 -> 50 ---
    Node* head1 = new Node(10);
    head1->next = new Node(30);
    head1->next->next = new Node(50);

    // --- Creating List 2: 20 -> 40 -> 60 ---
    Node* head2 = new Node(20);
    head2->next = new Node(40);
    head2->next->next = new Node(60);

    cout << "First Sorted List:  ";
    displayList(head1);

    cout << "Second Sorted List: ";
    displayList(head2);

    // Merge them together
    Node* head3 = mergeSortedLists(head1, head2);

    cout << "Merged Third List:  ";
    displayList(head3);

    // Clean up all allocated memory
    freeList(head1);
    freeList(head2);
    freeList(head3);

    return 0;
}
