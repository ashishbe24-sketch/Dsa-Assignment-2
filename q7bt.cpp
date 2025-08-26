#include <iostream>
using namespace std;

void printInversions(int arr[], int n) {
    int count = 0;
    cout << "Inversion pairs are: \n";
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                cout << "(" << arr[i] << ", " << arr[j] << ")\n";
                count++;
            }
        }
    }
    cout << "Total number of inversions = " << count << endl;
}

int main() {
    int arr[] = {2, 4, 1, 3, 5};
    int n = sizeof(arr)/sizeof(arr[0]);

    printInversions(arr, n);

    return 0;
}
