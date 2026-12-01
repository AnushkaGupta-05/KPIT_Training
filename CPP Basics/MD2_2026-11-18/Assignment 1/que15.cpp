
#include <iostream>
using namespace std;

int main() {
    int n, sum = 0;

    cout << "Enter the size of array: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid array size";
        return 0;
    }

    // Dynamic memory allocation
    int *arr = new int[n];

    cout << "Enter array elements: ";

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Initialize minimum and maximum
    int min = arr[0];
    int max = arr[0];

    // Calculate sum, minimum and maximum
    for (int i = 0; i < n; i++) {
        sum = sum + arr[i];

        if (arr[i] < min) {
            min = arr[i];
        }

        if (arr[i] > max) {
            max = arr[i];
        }
    }

    // Calculate average
    float average = (float)sum / n;

    cout << "Sum = " << sum << endl;
    cout << "Average = " << average << endl;
    cout << "Minimum = " << min << endl;
    cout << "Maximum = " << max << endl;

    // Reverse the array
    int start = 0;
    int end = n - 1;

    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        start++;
        end--;
    }

    cout << "Reversed array: ";

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    // Release memory
    delete[] arr;

    return 0;
}
