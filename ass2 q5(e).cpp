#include <iostream>
#include <vector>
#include <algorithm>

class SymmetricMatrix {
private:
    std::vector<int> data;
    int dimension;

public:
    SymmetricMatrix(int n) {
        dimension = n;
        data.resize(n * (n + 1) / 2, 0);
    }

    void set(int i, int j, int value) {
        if (i < j) std::swap(i, j); // Ensure we always store in lower triangle format
        int index = i * (i + 1) / 2 + j;
        data[index] = value;
    }

    int get(int i, int j) {
        if (i < j) std::swap(i, j);
        int index = i * (i + 1) / 2 + j;
        return data[index];
    }

    void display() {
        for (int i = 0; i < dimension; ++i) {
            for (int j = 0; j < dimension; ++j) {
                std::cout << get(i, j) << " ";
            }
            std::cout << "\n";
        }
    }
};

int main() {
    int n = 4;
    SymmetricMatrix sm(n);
    std::cout << "Setting elements for a 4x4 symmetric matrix...\n";
    int val = 1;
    for (int i = 0; i < n; ++i) {
        for (int j = i; j < n; ++j) {
            sm.set(i, j, val++);
        }
    }
    std::cout << "Displaying matrix:\n";
    sm.display();
    return 0;
}