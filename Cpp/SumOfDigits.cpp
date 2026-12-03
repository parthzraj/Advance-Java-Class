#include <iostream>

int main() {
    long long number;

    std::cout << "Enter an integer: ";
    if (!(std::cin >> number)) {
        std::cerr << "Invalid input.\n";
        return 1;
    }

    int sum = 0;
    while (number != 0) {
        int digit = static_cast<int>(number % 10);
        if (digit < 0) {
            digit = -digit;
        }
        sum += digit;
        number /= 10;
    }

    std::cout << "Sum of digits: " << sum << '\n';
    return 0;
}
