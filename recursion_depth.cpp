#include <iostream>
#include <vector>

std::vector<int> arr = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

int sum(std::vector<int>& arr, int idx = 0) {
    if (idx == -1) {
        return 0;
    }
    return arr.at(idx) + sum(arr, idx - 1);
}

int sum_log(std::vector<int>& arr, int a = 0, int b = 0) {
    if (a == b) {
        return arr[a];
    }
    int range = (a + b) / 2;
    return sum_log(arr, a, range) + sum_log(arr, range + 1, b);
}

int pot(std::vector<int>& arr, int a = 0, int b = 0) {
    if (b == a) return arr[a];
    if (a > b) return 0;
    return arr[a] + arr[b] + pot(arr, a + 1, b - 1);
}

int main(int argc, char* argv[]) {
    std::cout << "Recursion Depth" << std::endl;
    std::cout << "Sum with linear depth: " << sum(arr, arr.size() - 1) << std::endl;
    std::cout << "Sum with logarithmic depth: " << sum_log(arr, 0, arr.size() - 1) << std::endl;
    std::cout << "Sum with logarithmic depth 2: " << pot(arr, 0, arr.size() - 1) << std::endl;
}
