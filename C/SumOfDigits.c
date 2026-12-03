#include <stdio.h>

int main(void) {
    long long number;

    printf("Enter an integer: ");
    if (scanf("%lld", &number) != 1) {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    int sum = 0;
    while (number != 0) {
        int digit = (int)(number % 10);
        if (digit < 0) {
            digit = -digit;
        }
        sum += digit;
        number /= 10;
    }

    printf("Sum of digits: %d\n", sum);
    return 0;
}
