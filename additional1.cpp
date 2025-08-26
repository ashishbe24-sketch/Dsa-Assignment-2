#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    int n, k;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int> arr(n);
    std::cout << "Enter elements: ";
    for (int i = 0; i < n; ++i) std::cin >> arr[i];
    std::cout << "Enter the difference k: ";
    std::cin >> k;

    std::sort(arr.begin(), arr.end());
    
    int count = 0;
    int i = 0, j = 1;
    while (j < n) {
        int diff = arr[j] - arr[i];
        if (diff == k) {
            count++;
            i++;
            j++;
        } else if (diff < k) {
            j++;
        } else {
            i++;
            if (i == j) j++;
        }
    }

    std::cout << "Number of pairs with difference " << k << " is: " << count << std::endl;
    return 0;
}