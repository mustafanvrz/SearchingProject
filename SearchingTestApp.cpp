#include "Searching.h"
#include <iostream>

int main() {
    std::vector<int> a({2, 4, 7, 9, 12, 15, 15, 15, 15, 15, 29, 70, 80, 80});

    int result = binarySearch(a, 15);
    std::cout << "binarySearch: " << result << std::endl;

    int resultFirst = binarySearchFirst(a, 15);
    std::cout << "binarySearchFirst: " << resultFirst << std::endl;

    return 0;
}
