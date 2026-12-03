#include <stdio.h>

static int is_armstrong(long long number) {
    if (number < 0) {
        return 0;
    }

    int digits = 1;
    for (long long remaining = number; remaining >= 10; remaining /= 10) {
        digits++;
    }

    long long remaining = number;
    long long sum = 0;
    do {
        int digit = (int)(remaining % 10);
        long long power = 1;
        for (int i = 0; i < digits; i++) {
            if (digit != 0 && power > number / digit) {
                return 0;
            }
            power *= digit;
        }

        if (power > number - sum) {
            return 0;
        }
        sum += power;
        remaining /= 10;
    } while (remaining != 0);

    return sum == number;
}

int main(void) {
    long long number;
    printf("Enter a non-negative integer: ");
    if (scanf("%lld", &number) != 1) {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    if (is_armstrong(number)) {
        printf("%lld is an Armstrong number.\n", number);
    } else {
        printf("%lld is not an Armstrong number.\n", number);
    }
    return 0;
}
