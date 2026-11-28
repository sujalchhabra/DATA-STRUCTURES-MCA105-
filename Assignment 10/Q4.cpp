#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    int n, a[100];

    unordered_map<int, int> freq;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        freq[a[i]]++;
    }

    bool found = false;

    for (int i = 0; i < n; i++) {
        if (freq[a[i]] == 1) {
            cout << "First non-repeating element: "
                 << a[i];

            found = true;
            break;
        }
    }

    if (!found)
        cout << "No non-repeating element";

    return 0;
}
