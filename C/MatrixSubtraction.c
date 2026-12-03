#include <stdio.h>

#define MAX_SIZE 10

int main(void) {
    int rows;
    int columns;
    int first[MAX_SIZE][MAX_SIZE];
    int second[MAX_SIZE][MAX_SIZE];

    printf("Enter rows and columns (1 to 10): ");
    if (scanf("%d %d", &rows, &columns) != 2 ||
        rows < 1 || rows > MAX_SIZE || columns < 1 || columns > MAX_SIZE) {
        fprintf(stderr, "Rows and columns must be from 1 to 10.\n");
        return 1;
    }

    printf("Enter the first matrix:\n");
    for (int row = 0; row < rows; row++) {
        for (int column = 0; column < columns; column++) {
            if (scanf("%d", &first[row][column]) != 1) {
                fprintf(stderr, "Invalid matrix input.\n");
                return 1;
            }
        }
    }

    printf("Enter the second matrix:\n");
    for (int row = 0; row < rows; row++) {
        for (int column = 0; column < columns; column++) {
            if (scanf("%d", &second[row][column]) != 1) {
                fprintf(stderr, "Invalid matrix input.\n");
                return 1;
            }
        }
    }

    printf("Difference matrix (first minus second):\n");
    for (int row = 0; row < rows; row++) {
        for (int column = 0; column < columns; column++) {
            printf("%lld ", (long long)first[row][column] - second[row][column]);
        }
        printf("\n");
    }
    return 0;
}
