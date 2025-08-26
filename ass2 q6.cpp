#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
#include <string>

struct Triplet {
    int row, col, val;
};

void displaySparse(const std::string& title, const std::vector<Triplet>& matrix) {
    std::cout << "\n---- " << title << " ----\n";
    std::cout << "Row\tCol\tVal\n";
    std::cout << "---------------\n";
    for (const auto& t : matrix) {
        std::cout << t.row << "\t" << t.col << "\t" << t.val << "\n";
    }
    std::cout << std::endl;
}

bool compareTriplets(const Triplet& a, const Triplet& b) {
    if (a.row != b.row) return a.row < b.row;
    return a.col < b.col;
}

std::vector<Triplet> transposeMatrix(const std::vector<Triplet>& matrix) {
    std::vector<Triplet> transpose = matrix;
    for (auto& t : transpose) {
        std::swap(t.row, t.col);
    }
    std::sort(transpose.begin(), transpose.end(), compareTriplets);
    return transpose;
}

std::vector<Triplet> addMatrices(const std::vector<Triplet>& A, const std::vector<Triplet>& B) {
    std::vector<Triplet> result;
    int i = 0, j = 0;

    while (i < A.size() && j < B.size()) {
        if (A[i].row < B[j].row || (A[i].row == B[j].row && A[i].col < B[j].col)) {
            result.push_back(A[i++]);
        } else if (B[j].row < A[i].row || (B[j].row == A[i].row && B[j].col < A[i].col)) {
            result.push_back(B[j++]);
        } else {
            int sum = A[i].val + B[j].val;
            if (sum != 0) {
                result.push_back({A[i].row, A[i].col, sum});
            }
            i++;
            j++;
        }
    }
    while (i < A.size()) result.push_back(A[i++]);
    while (j < B.size()) result.push_back(B[j++]);
    
    return result;
}

std::vector<Triplet> multiplyMatrices(const std::vector<Triplet>& A, const std::vector<Triplet>& B) {
    std::vector<Triplet> transposeB = transposeMatrix(B);
    std::map<std::pair<int, int>, int> resultMap;

    for (const auto& a : A) {
        for (const auto& b_t : transposeB) {
            if (a.col == b_t.col) {
                resultMap[{a.row, b_t.row}] += a.val * b_t.val;
            }
        }
    }

    std::vector<Triplet> result;
    for (const auto& pair : resultMap) {
        if (pair.second != 0) {
            result.push_back({pair.first.first, pair.first.second, pair.second});
        }
    }
    std::sort(result.begin(), result.end(), compareTriplets);
    return result;
}

int main() {
    std::vector<Triplet> matrixA = {{0, 0, 1}, {1, 1, 2}, {2, 0, 3}, {2, 2, 4}};
    std::vector<Triplet> matrixB = {{0, 0, 5}, {1, 1, 6}, {2, 1, 7}, {2, 2, 8}};
    
    int choice;

    while (true) {
        std::cout << "\n--- Sparse Matrix Operations Menu ---\n";
        std::cout << "1. Transpose Matrix A\n";
        std::cout << "2. Add Matrix A and B\n";
        std::cout << "3. Multiply Matrix A and B\n";
        std::cout << "4. Exit\n";
        std::cout << "Enter your choice: ";
        std::cin >> choice;

        switch (choice) {
            case 1: {
                displaySparse("Original Matrix A", matrixA);
                std::vector<Triplet> transposedA = transposeMatrix(matrixA);
                displaySparse("Transposed Matrix A", transposedA);
                break;
            }
            case 2: {
                displaySparse("Matrix A", matrixA);
                displaySparse("Matrix B", matrixB);
                std::vector<Triplet> sumMatrix = addMatrices(matrixA, matrixB);
                displaySparse("Sum (A + B)", sumMatrix);
                break;
            }
            case 3: {
                displaySparse("Matrix A", matrixA);
                displaySparse("Matrix B", matrixB);
                std::vector<Triplet> productMatrix = multiplyMatrices(matrixA, matrixB);
                displaySparse("Product (A * B)", productMatrix);
                break;
            }
            case 4: {
                return 0;
            }
            default: {
                std::cout << "Invalid choice. Please try again.\n";
                break;
            }
        }
    }

    return 0;
}