#include <iostream>
#include <limits>

static bool reverseNumber(long long number, long long& reversed) {
    reversed = 0;
    while (number != 0) {
        long long digit = number % 10;
        if (digit > 0 && reversed > (std::numeric_limits<long long>::max() - digit) / 10) {
            return false;
        }
        if (digit < 0 && reversed < (std::numeric_limits<long long>::min() - digit) / 10) {
            return false;
        }
        reversed = reversed * 10 + digit;
        number /= 10;
    }
    return true;
}

int main() {
    long long number;
    long long reversed;

    std::cout << "Enter an integer: ";
    if (!(std::cin >> number)) {
        std::cerr << "Invalid input.\n";
        return 1;
    }

    if (reverseNumber(number, reversed)) {
        std::cout << "Reversed number: " << reversed << '\n';
    } else {
        std::cout << "The reversed number is outside the long long range.\n";
    }
    return 0;
}
