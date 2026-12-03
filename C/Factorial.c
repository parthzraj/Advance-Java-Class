#include <stdio.h>

int main(void) {
    int number;

    printf("Enter a non-negative integer (up to 20): ");
    if (scanf("%d", &number) != 1) {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    if (number < 0 || number > 20) {
        printf("Please enter a number from 0 to 20.\n");
        return 1;
    }

    unsigned long long factorial = 1;
    for (int i = 2; i <= number; i++) {
        factorial *= (unsigned long long)i;
    }

    printf("%d! = %llu\n", number, factorial);
    return 0;
}
