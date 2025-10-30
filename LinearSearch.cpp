#include <iostream>
using namespace std;

main() {
    int a[5], item;
    bool found = false;

    // Input array
    for (int i = 0; i < 5; i++) {
        cout << "Enter element #" << (i + 1) << ": ";
        cin >> a[i];
    }

    // Input item to search
    cout << "Enter the item to be searched: ";
    cin >> item;

    // Linear search
    for (int i = 0; i < 5; i++) {
        if (a[i] == item) {
            cout << item << " is found at position " << (i + 1) << endl;
            found = true;
            break;
        }
    }
    if (!found) {
        cout << item << " is not found in the array." << endl;
    }

}
