#include <iostream>
using namespace std;

int heap[100];
int size = 0;

void insert(int value) {
    size++;

    int i = size - 1;
    heap[i] = value;

    while (i != 0 &&
           heap[(i - 1) / 2] < heap[i]) {

        swap(heap[i], heap[(i - 1) / 2]);
        i = (i - 1) / 2;
    }
}

void heapify(int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < size && heap[left] > heap[largest])
        largest = left;

    if (right < size && heap[right] > heap[largest])
        largest = right;

    if (largest != i) {
        swap(heap[i], heap[largest]);
        heapify(largest);
    }
}

void deleteMax() {
    if (size == 0) {
        cout << "Priority Queue is empty\n";
        return;
    }

    cout << "Deleted element: " << heap[0] << endl;

    heap[0] = heap[size - 1];
    size--;

    if (size > 0)
        heapify(0);
}

void display() {
    cout << "Priority Queue: ";

    for (int i = 0; i < size; i++)
        cout << heap[i] << " ";

    cout << endl;
}

int main() {
    int choice, value;

    do {
        cout << "\n1. Insert";
        cout << "\n2. Delete Highest Priority";
        cout << "\n3. Display";
        cout << "\n0. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                insert(value);
                break;

            case 2:
                deleteMax();
                break;

            case 3:
                display();
                break;
        }

    } while (choice != 0);

    return 0;
}
