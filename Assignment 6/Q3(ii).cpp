
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node *head = NULL, *temp, *newNode;
    int n, value, count = 0;

    cout << "Enter number of nodes: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> value;

        newNode = new Node{value, NULL};

        if (head == NULL) {
            head = newNode;
            newNode->next = head;
        }
        else {
            temp = head;

            while (temp->next != head)
                temp = temp->next;

            temp->next = newNode;
            newNode->next = head;
        }
    }

    if (head != NULL) {
        temp = head;

        do {
            count++;
            temp = temp->next;
        } while (temp != head);
    }

    cout << "Size of CLL = " << count;

    return 0;
}
