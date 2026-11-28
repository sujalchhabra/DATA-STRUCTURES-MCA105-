#include <iostream>
#include <climits>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* createNode(int value) {
    Node* node = new Node;
    node->data = value;
    node->left = NULL;
    node->right = NULL;
    return node;
}

bool isBST(Node* root, long long minVal,
           long long maxVal) {

    if (root == NULL)
        return true;

    if (root->data <= minVal ||
        root->data >= maxVal)
        return false;

    return isBST(root->left, minVal, root->data) &&
           isBST(root->right, root->data, maxVal);
}

int main() {
    Node* root = createNode(10);

    root->left = createNode(5);
    root->right = createNode(20);

    root->left->left = createNode(2);
    root->left->right = createNode(8);

    if (isBST(root, LLONG_MIN, LLONG_MAX))
        cout << "The Binary Tree is a BST";
    else
        cout << "The Binary Tree is not a BST";

    return 0;
}
