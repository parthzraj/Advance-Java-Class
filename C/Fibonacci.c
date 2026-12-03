#include <stdio.h>

int main(void) {
    int terms;
    printf("Enter the number of terms (1 to 93): ");
    if (scanf("%d", &terms) != 1 || terms < 1 || terms > 93) {
        fprintf(stderr, "Please enter a number from 1 to 93.\n");
        return 1;
    }

    long long first = 0;
    long long second = 1;
    printf("Fibonacci series: ");
    for (int i = 0; i < terms; i++) {
        printf("%lld", first);
        if (i < terms - 1) {
            printf(" ");
            long long next = first + second;
            first = second;
            second = next;
        }
    }
    printf("\n");
    return 0;
}
