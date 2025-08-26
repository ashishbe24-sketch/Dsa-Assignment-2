#include <iostream>
#include <vector>

class LowerTriangularMatrix {
private:
    std::vector<int> data;
    int dimension;

public:
    LowerTriangularMatrix(int n) {
        dimension = n;
        data.resize(n * (n + 1) / 2, 0);
    }

    void set(int i, int j, int value) {
        if (i < j && value != 0) {
            std::cout << "Error: Cannot set non-zero value in upper triangle.\n";
        } else if (i >= j) {
            int index = i * (i + 1) / 2 + j;
            data[index] = value;
        }
    }

    int get(int i, int j) {
        if (i >= j) {
            int index = i * (i + 1) / 2 + j;
            return data[index];
        }
        return 0;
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
    LowerTriangularMatrix ltm(n);
    std::cout << "Setting elements for a 4x4 lower triangular matrix...\n";
    int val = 1;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j <= i; ++j) {
            ltm.set(i, j, val++);
        }
    }
    std::cout << "Displaying matrix:\n";
    ltm.display();
    return 0;
}