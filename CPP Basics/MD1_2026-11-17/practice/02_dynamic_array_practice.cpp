#include <iostream>

int main() {
    int n = 4;
    int* scores = new int[n];

    for (int i = 0; i < n; ++i) {
        scores[i] = (i + 1) * 10;
    }

    std::cout << "Dynamic array: ";
    for (int i = 0; i < n; ++i) {
        std::cout << scores[i] << " ";
    }
    std::cout << "\n";

    delete[] scores;
    scores = nullptr;
    return 0;
}
