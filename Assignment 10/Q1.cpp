#include <iostream>
#include <unordered_set>
using namespace std;

int main() {
    int n, x;
    unordered_set<int> s;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";

    bool duplicate = false;

    for (int i = 0; i < n; i++) {
        cin >> x;

        if (s.find(x) != s.end())
            duplicate = true;

        s.insert(x);
    }

    if (duplicate)
        cout << "true";
    else
        cout << "false";

    return 0;
}
