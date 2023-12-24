#include <iostream>
#include <algorithm>

int main() {
    int matrix[3][3] = {
        {4, 5, 6},
        {7, 8, 9},
        {3, 2, 1}
    };

    int totalElements = 3 * 3;

    // Flatten the matrix and sort the flattened array
    for (int i = 0; i < totalElements; ++i) {
        for (int j = 0; j < totalElements - 1; ++j) {
            if (matrix[j / 3][j % 3] > matrix[(j + 1) / 3][(j + 1) % 3]) {
                std::swap(matrix[j / 3][j % 3], matrix[(j + 1) / 3][(j + 1) % 3]);
            }
        }
    }

    // Display the sorted matrix
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            std::cout << matrix[i][j] << " ";
        }
        std::cout << std::endl;
    }

    return 0;
}
