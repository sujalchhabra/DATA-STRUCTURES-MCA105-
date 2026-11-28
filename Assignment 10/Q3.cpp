#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    int n, x;

    unordered_map<int, int> freq;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";

    for (int i = 0; i < n; i++) {
        cin >> x;
        freq[x]++;
    }

    cout << "Frequency:\n";

    for (auto p : freq) {
        cout << p.first << " -> "
             << p.second << " times\n";
    }

    return 0;
}
