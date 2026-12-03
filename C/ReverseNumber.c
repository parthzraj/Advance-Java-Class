#include <limits.h>
#include <stdio.h>

static int reverse_number(long long number, long long *reversed) {
    *reversed = 0;
    while (number != 0) {
        long long digit = number % 10;
        if (digit > 0 && *reversed > (LLONG_MAX - digit) / 10) {
            return 0;
        }
        if (digit < 0 && *reversed < (LLONG_MIN - digit) / 10) {
            return 0;
        }
        *reversed = *reversed * 10 + digit;
        number /= 10;
    }
    return 1;
}

int main(void) {
    long long number;
    long long reversed;

    printf("Enter an integer: ");
    if (scanf("%lld", &number) != 1) {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    if (reverse_number(number, &reversed)) {
        printf("Reversed number: %lld\n", reversed);
    } else {
        printf("The reversed number is outside the long long range.\n");
    }
    return 0;
}
