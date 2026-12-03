#include <stdio.h>

int main(void) {
    double firstNumber;
    double secondNumber;

    printf("Enter the first number: ");
    if (scanf("%lf", &firstNumber) != 1) {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    printf("Enter the second number: ");
    if (scanf("%lf", &secondNumber) != 1) {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    printf("Sum: %g\n", firstNumber + secondNumber);
    return 0;
}
