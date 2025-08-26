#include <iostream>
#include <vector>

void duplicateTwos(std::vector<int>& arr) {
    int n = arr.size();
    int twos = 0;
    for (int x : arr) {
        if (x == 2) {
            twos++;
        }
    }

    if (twos == 0) return;

    int i = n - 1;
    int j = n - 1; // conceptual end would be n + twos -1

    for(i = n - 1; i >= 0; --i) {
        if (j < n) {
             arr[j] = arr[i];
        }
        j--;
        
        if (arr[i] == 2) {
            if (j < n) {
                arr[j] = 2;
            }
            j--;
        }
    }
}

int main() {
    int n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int> arr(n);
    std::cout << "Enter elements: ";
    for (int i = 0; i < n; ++i) std::cin >> arr[i];

    duplicateTwos(arr);
    
    std::cout << "Modified array: ";
    for(int x : arr) std::cout << x << " ";
    std::cout << "\n";

    return 0;
}