
#include <iostream>
using namespace std;

int main() {
    int n, key, found = -1;

    cout << "Enter size of array: ";
    cin >> n;

    int *arr = new int[n];

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter element to search: ";
    cin >> key;

    // Linear Search
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            found = i;
            break;
        }
    }

    if (found != -1)
        cout << "Element found at position " << found + 1;
    else
        cout << "Element not found";

    /*
    Binary Search Logic:

    Binary Search works only on a sorted array.

    int low = 0, high = n - 1;
    int mid, pos = -1;

    while (low <= high) {
        mid = (low + high) / 2;

        if (arr[mid] == key) {
            pos = mid;
            break;
        }
        else if (arr[mid] < key) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    if (pos != -1)
        cout << "Element found at position " << pos + 1;
    else
        cout << "Element not found";
    */

    delete[] arr;

    return 0;
}
