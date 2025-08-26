#include <iostream>
#include <vector>

class TriDiagonalMatrix {
private:
    std::vector<int> data;
    int dimension;

public:
    TriDiagonalMatrix(int n) {
        dimension = n;
        data.resize(3 * n - 2, 0);
    }

    void set(int i, int j, int value) {
        int diff = i - j;
        if (std::abs(diff) > 1 && value != 0) {
            std::cout << "Error: Cannot set non-zero value here.\n";
        } else {
            int index;
            if (diff == 1)      index = i - 1;        // Lower diagonal
            else if (diff == 0) index = dimension - 1 + i; // Main diagonal
            else if (diff == -1)index = 2 * dimension - 1 + i; // Upper diagonal
            else return;
            data[index] = value;
        }
    }

    int get(int i, int j) {
        int diff = i - j;
        if (std::abs(diff) > 1) return 0;
        int index;
        if (diff == 1)      index = i - 1;
        else if (diff == 0) index = dimension - 1 + i;
        else                index = 2 * dimension - 1 + i;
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
    TriDiagonalMatrix tdm(n);
    std::cout << "Setting elements for a 4x4 tri-diagonal matrix...\n";
    tdm.set(0, 0, 1); tdm.set(0, 1, 2);
    tdm.set(1, 0, 3); tdm.set(1, 1, 4); tdm.set(1, 2, 5);
    tdm.set(2, 1, 6); tdm.set(2, 2, 7); tdm.set(2, 3, 8);
    tdm.set(3, 2, 9); tdm.set(3, 3, 1);

    std::cout << "Displaying matrix:\n";
    tdm.display();
    return 0;
}