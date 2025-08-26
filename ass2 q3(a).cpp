#include <iostream>
#include <vector>
#include <numeric>

int main() {
    int n_minus_1;
    std::cout << "Enter the number of elements in the array (n-1): ";
    std::cin >> n_minus_1;
    int n = n_minus_1 + 1;
    std::vector<int> arr(n_minus_1);
    std::cout << "Enter " << n_minus_1 << " distinct sorted elements from 1 to " << n << ": ";
    for (int i = 0; i < n_minus_1; ++i) std::cin >> arr[i];

    long long expected_sum = (long long)n * (n + 1) / 2;
    long long actual_sum = 0;
    for(int x : arr) actual_sum += x;

    std::cout << "The missing number is: " << expected_sum - actual_sum << std::endl;
    return 0;
}