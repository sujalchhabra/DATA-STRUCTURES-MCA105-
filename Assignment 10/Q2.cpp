#include <iostream>
#include <unordered_set>
using namespace std;

int main() {
    int n, m, x;

    unordered_set<int> s;

    cout << "Enter size of first array: ";
    cin >> n;

    cout << "Enter first array: ";

    for (int i = 0; i < n; i++) {
        cin >> x;
        s.insert(x);
    }

    cout << "Enter size of second array: ";
    cin >> m;

    cout << "Enter second array: ";

    cout << "Common elements: ";

    unordered_set<int> printed;

    for (int i = 0; i < m; i++) {
        cin >> x;

        if (s.find(x) != s.end() &&
            printed.find(x) == printed.end()) {

            cout << x << " ";
            printed.insert(x);
        }
    }

    return 0;
}
