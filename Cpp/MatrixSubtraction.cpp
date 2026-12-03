#include <iostream>

int main() {
    const int maxSize = 10;
    int rows;
    int columns;
    int first[maxSize][maxSize];
    int second[maxSize][maxSize];

    std::cout << "Enter rows and columns (1 to 10): ";
    if (!(std::cin >> rows >> columns) ||
        rows < 1 || rows > maxSize || columns < 1 || columns > maxSize) {
        std::cerr << "Rows and columns must be from 1 to 10.\n";
        return 1;
    }

    std::cout << "Enter the first matrix:\n";
    for (int row = 0; row < rows; row++) {
        for (int column = 0; column < columns; column++) {
            if (!(std::cin >> first[row][column])) {
                std::cerr << "Invalid matrix input.\n";
                return 1;
            }
        }
    }

    std::cout << "Enter the second matrix:\n";
    for (int row = 0; row < rows; row++) {
        for (int column = 0; column < columns; column++) {
            if (!(std::cin >> second[row][column])) {
                std::cerr << "Invalid matrix input.\n";
                return 1;
            }
        }
    }

    std::cout << "Difference matrix (first minus second):\n";
    for (int row = 0; row < rows; row++) {
        for (int column = 0; column < columns; column++) {
            std::cout << static_cast<long long>(first[row][column]) - second[row][column] << ' ';
        }
        std::cout << '\n';
    }
    return 0;
}
