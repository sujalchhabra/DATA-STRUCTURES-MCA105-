
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

int main() {
    Node *head = NULL, *temp, *newNode;
    int n, value, count = 0;

    cout << "Enter number of nodes: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> value;

        newNode = new Node{value, NULL, NULL};

        if (head == NULL)
            head = newNode;
        else {
            temp = head;

            while (temp->next != NULL)
                temp = temp->next;

            temp->next = newNode;
            newNode->prev = temp;
        }
    }

    temp = head;

    while (temp != NULL) {
        count++;
        temp = temp->next;
    }

    cout << "Size of DLL = " << count;

    return 0;
}
