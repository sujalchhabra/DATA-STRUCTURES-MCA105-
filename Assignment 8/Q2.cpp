#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* createNode(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

Node* insert(Node* root, int value) {
    if (root == NULL)
        return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);

    else if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}

// Recursive Search
bool recursiveSearch(Node* root, int key) {
    if (root == NULL)
        return false;

    if (root->data == key)
        return true;

    if (key < root->data)
        return recursiveSearch(root->left, key);

    return recursiveSearch(root->right, key);
}

// Non-Recursive Search
bool iterativeSearch(Node* root, int key) {
    while (root != NULL) {
        if (root->data == key)
            return true;

        if (key < root->data)
            root = root->left;
        else
            root = root->right;
    }

    return false;
}

// Minimum Element
Node* findMin(Node* root) {
    if (root == NULL)
        return NULL;

    while (root->left != NULL)
        root = root->left;

    return root;
}

// Maximum Element
Node* findMax(Node* root) {
    if (root == NULL)
        return NULL;

    while (root->right != NULL)
        root = root->right;

    return root;
}

// Inorder Successor
Node* successor(Node* root, int key) {
    Node* current = root;
    Node* succ = NULL;

    while (current != NULL) {
        if (key < current->data) {
            succ = current;
            current = current->left;
        }
        else if (key > current->data) {
            current = current->right;
        }
        else {
            if (current->right != NULL)
                succ = findMin(current->right);

            return succ;
        }
    }

    return NULL;
}

// Inorder Predecessor
Node* predecessor(Node* root, int key) {
    Node* current = root;
    Node* pred = NULL;

    while (current != NULL) {
        if (key > current->data) {
            pred = current;
            current = current->right;
        }
        else if (key < current->data) {
            current = current->left;
        }
        else {
            if (current->left != NULL)
                pred = findMax(current->left);

            return pred;
        }
    }

    return NULL;
}

int main() {
    Node* root = NULL;

    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 60);
    root = insert(root, 80);

    int key = 50;

    cout << "Recursive Search: "
         << (recursiveSearch(root, key) ? "Found" : "Not Found");

    cout << "\nIterative Search: "
         << (iterativeSearch(root, key) ? "Found" : "Not Found");

    cout << "\nMinimum: " << findMin(root)->data;
    cout << "\nMaximum: " << findMax(root)->data;

    Node* s = successor(root, key);
    Node* p = predecessor(root, key);

    cout << "\nSuccessor: ";
    if (s != NULL)
        cout << s->data;
    else
        cout << "None";

    cout << "\nPredecessor: ";
    if (p != NULL)
        cout << p->data;
    else
        cout << "None";

    return 0;
}
