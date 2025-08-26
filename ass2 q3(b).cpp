#include <iostream>
#include <vector>

int main() {
    int n_minus_1;
    std::cout << "Enter the number of elements in the array (n-1): ";
    std::cin >> n_minus_1;
    std::vector<int> arr(n_minus_1);
    std::cout << "Enter " << n_minus_1 << " distinct sorted elements: ";
    for (int i = 0; i < n_minus_1; ++i) std::cin >> arr[i];

    int low = 0, high = arr.size() - 1;
    int ans = arr.size() + 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] > mid + 1) {
            ans = mid + 1;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    std::cout << "The missing number is: " << ans << std::endl;
    return 0;
}