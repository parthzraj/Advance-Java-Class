#include <stdio.h>

int main(void) {
    int firstNumber;
    int secondNumber;
    int thirdNumber;

    printf("Enter three integers: ");
    if (scanf("%d %d %d", &firstNumber, &secondNumber, &thirdNumber) != 3) {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    int greatest = firstNumber;
    if (secondNumber > greatest) {
        greatest = secondNumber;
    }
    if (thirdNumber > greatest) {
        greatest = thirdNumber;
    }

    printf("Greatest number: %d\n", greatest);
    return 0;
}
