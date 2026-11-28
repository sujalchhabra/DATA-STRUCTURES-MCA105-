
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node *head = NULL, *temp, *newNode;
    int n, value;

    cout << "Enter number of nodes: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> value;

        newNode = new Node{value, NULL};

        if (head == NULL)
            head = newNode;
        else {
            temp = head;

            while (temp->next != NULL)
                temp = temp->next;

            temp->next = newNode;
        }
    }

    // Make the list circular for testing
    // Remove this block to test a normal linked list
    if (head != NULL) {
        temp = head;

        while (temp->next != NULL)
            temp = temp->next;

        temp->next = head;
    }

    temp = head;
    bool circular = false;

    while (temp != NULL) {
        temp = temp->next;

        if (temp == head) {
            circular = true;
            break;
        }
    }

    cout << (circular ? "True" : "False");

    return 0;
}
