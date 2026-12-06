#include <iostream>

using namespace std;

// This defines what a single tree node looks like
struct Node {
    int data;
    Node* left;
    Node* right;

    // constructor to make creating new nodes super easy
    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};

// Creating a dummy tree manually for demonstration
Node* createExampleTree() {
    // Making the root node
    Node* root = new Node(1);

    // Left and right children of root
    root->left = new Node(2);
    root->right = new Node(3);

    // Adding children to node 2
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    return root;
}

// Left -> Root -> Right
void inorder(Node* root) {
    if (root == nullptr) return;

    inorder(root->left);       // go left
    cout << root->data << " "; // print node
    inorder(root->right);      // go right
}

// Root -> Left -> Right
void preorder(Node* root) {
    if (root == nullptr) return;

    cout << root->data << " "; // print node
    preorder(root->left);      // go left
    preorder(root->right);     // go right
}

// Left -> Right -> Root
void postorder(Node* root) {
    if (root == nullptr) return;

    postorder(root->left);     // go left
    postorder(root->right);    // go right
    cout << root->data << " "; // print node
}

// Free up memory so we don't leave things hanging
void freeTree(Node* root) {
    if (root == nullptr) return;
    
    freeTree(root->left);
    freeTree(root->right);
    delete root;
}

int main() {
    // Build the tree structure
    Node* root = createExampleTree();

    cout << "--- Binary Tree Traversals ---" << endl;

    cout << "Inorder   (Left, Root, Right): ";
    inorder(root);
    cout << endl;

    cout << "Preorder  (Root, Left, Right): ";
    preorder(root);
    cout << endl;

    cout << "Postorder (Left, Right, Root): ";
    postorder(root);
    cout << endl;

    // Clean up memory before exiting
    freeTree(root);

    return 0;
}

