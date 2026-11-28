#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

bool checkDuplicate(Node* root,
                    unordered_set<int>& s) {

    if (root == NULL)
        return false;

    if (s.find(root->data) != s.end())
        return true;

    s.insert(root->data);

    if (checkDuplicate(root->left, s))
        return true;

    if (checkDuplicate(root->right, s))
        return true;

    return false;
}

int main() {
    Node* root = new Node{10, NULL, NULL};

    root->left = new Node{20, NULL, NULL};
    root->right = new Node{30, NULL, NULL};

    root->left->left = new Node{20, NULL, NULL};

    unordered_set<int> s;

    if (checkDuplicate(root, s))
        cout << "Duplicates Found";
    else
        cout << "No Duplicates";

    return 0;
}
