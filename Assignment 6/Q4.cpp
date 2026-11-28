
#include <iostream>
using namespace std;

struct Node {
    char data;
    Node* prev;
    Node* next;
};

int main() {
    Node *head = NULL, *tail = NULL, *newNode;
    int n;
    char ch;

    cout << "Enter number of characters: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> ch;

        newNode = new Node{ch, tail, NULL};

        if (head == NULL)
            head = newNode;
        else
            tail->next = newNode;

        tail = newNode;
    }

    Node *left = head, *right = tail;
    bool palindrome = true;

    while (left != right && left->prev != right) {
        if (left->data != right->data) {
            palindrome = false;
            break;
        }

        left = left->next;
        right = right->prev;
    }

    if (palindrome)
        cout << "True";
    else
        cout << "False";

    return 0;
}
