#include <iostream>

int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

int binary_search(int arr[], size_t len, int c) {
    int low = 0;
    int high = len - 1;
    int m;

    while (low <= high) {
        m = (low + high / 2);
        if (arr[m] == c) {
            return true;
        }

        if (arr[m] < c)
            low = low + 1;
        else
            high = m - 1;
    }

    return false;
}

int main(int argc, char* argv[]) {
    std::cout << "Binary Search" << std::endl;
    std::cout << binary_search(arr, 10, 11) << std::endl;

    return 0;
}
