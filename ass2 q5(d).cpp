#include <iostream>
#include <vector>

class UpperTriangularMatrix {
private:
    std::vector<int> data;
    int dimension;

public:
    UpperTriangularMatrix(int n) {
        dimension = n;
        data.resize(n * (n + 1) / 2, 0);
    }

    void set(int i, int j, int value) {
        if (i > j && value != 0) {
            std::cout << "Error: Cannot set non-zero value in lower triangle.\n";
        } else if (i <= j) {
            int index = (dimension * i - i * (i - 1) / 2) + (j - i);
            data[index] = value;
        }
    }

    int get(int i, int j) {
        if (i <= j) {
            int index = (dimension * i - i * (i - 1) / 2) + (j - i);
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
    UpperTriangularMatrix utm(n);
    std::cout << "Setting elements for a 4x4 upper triangular matrix...\n";
    int val = 1;
    for (int i = 0; i < n; ++i) {
        for (int j = i; j < n; ++j) {
            utm.set(i, j, val++);
        }
    }
    std::cout << "Displaying matrix:\n";
    utm.display();
    return 0;
}