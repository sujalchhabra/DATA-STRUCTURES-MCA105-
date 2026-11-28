#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node* next;
};

bool detectLoop(Node* head) {
    unordered_set<Node*> s;

    Node* temp = head;

    while (temp != NULL) {
        if (s.find(temp) != s.end())
            return true;

        s.insert(temp);

        temp = temp->next;
    }

    return false;
}

int main() {
    Node* head = new Node{1, NULL};
    head->next = new Node{2, NULL};
    head->next->next = new Node{3, NULL};
    head->next->next->next = new Node{4, NULL};

    // Creating loop: 4 points to 2
    head->next->next->next->next = head->next;

    if (detectLoop(head))
        cout << "true";
    else
        cout << "false";

    return 0;
}
