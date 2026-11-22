#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    // 1. Container: Create a dynamic array of integers
    std::vector<int> numbers = {42, 15, 8, 23, 4};

    // 2. Algorithm + Iterators: Sort the vector from start to finish
    std::sort(numbers.begin(), numbers.end());

    // Print the sorted numbers: 4 8 15 23 42
    for (int n : numbers) {
        std::cout << n << " ";
    }


}

