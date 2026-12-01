#include <iostream>

// Simple GDB debugging example (fixed loop condition i < n)
int sumArray(const int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; ++i) {
        sum += arr[i];
    }
    return sum;
}

int main() {
    int nums[4] = {10, 20, 30, 40};
    std::cout << "Sum = " << sumArray(nums, 4) << "\n";
    return 0;
}
