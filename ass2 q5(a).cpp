#include <iostream>
#include <vector>

class DiagonalMatrix {
private:
    std::vector<int> data;
    int dimension;

public:
    DiagonalMatrix(int n) {
        dimension = n;
        data.resize(n, 0);
    }

    void set(int i, int j, int value) {
        if (i != j && value != 0) {
            std::cout << "Error: Cannot set non-zero value off-diagonal.\n";
        } else if (i == j) {
            data[i] = value;
        }
    }

    int get(int i, int j) {
        if (i == j) {
            return data[i];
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
    DiagonalMatrix dm(n);
    std::cout << "Setting diagonal elements for a 4x4 matrix...\n";
    dm.set(0, 0, 5);
    dm.set(1, 1, 8);
    dm.set(2, 2, 9);
    dm.set(3, 3, 2);
    
    std::cout << "Displaying matrix:\n";
    dm.display();
    return 0;
}