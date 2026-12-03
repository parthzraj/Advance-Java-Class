#include <iostream>

static bool isArmstrong(long long number) {
    if (number < 0) {
        return false;
    }

    int digits = 1;
    for (long long remaining = number; remaining >= 10; remaining /= 10) {
        digits++;
    }

    long long remaining = number;
    long long sum = 0;
    do {
        int digit = static_cast<int>(remaining % 10);
        long long power = 1;
        for (int i = 0; i < digits; i++) {
            if (digit != 0 && power > number / digit) {
                return false;
            }
            power *= digit;
        }

        if (power > number - sum) {
            return false;
        }
        sum += power;
        remaining /= 10;
    } while (remaining != 0);

    return sum == number;
}

int main() {
    long long number;
    std::cout << "Enter a non-negative integer: ";
    if (!(std::cin >> number)) {
        std::cerr << "Invalid input.\n";
        return 1;
    }

    if (isArmstrong(number)) {
        std::cout << number << " is an Armstrong number.\n";
    } else {
        std::cout << number << " is not an Armstrong number.\n";
    }
    return 0;
}
