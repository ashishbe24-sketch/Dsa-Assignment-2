#include <iostream>
#include <vector>
#include <algorithm>

void sort012(std::vector<int>& arr) {
    int low = 0, mid = 0;
    int high = arr.size() - 1;
    while (mid <= high) {
        switch (arr[mid]) {
            case 0:
                std::swap(arr[low++], arr[mid++]);
                break;
            case 1:
                mid++;
                break;
            case 2:
                std::swap(arr[mid], arr[high--]);
                break;
        }
    }
}

int main() {
    int n;
    std::cout << "Enter number of elements (0s, 1s, and 2s): ";
    std::cin >> n;
    std::vector<int> arr(n);
    std::cout << "Enter elements: ";
    for (int i = 0; i < n; ++i) std::cin >> arr[i];

    sort012(arr);

    std::cout << "Sorted array: ";
    for (int x : arr) std::cout << x << " ";
    std::cout << "\n";

    return 0;
}