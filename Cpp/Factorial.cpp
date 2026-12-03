#include <iostream>

int main() {
    int number;

    std::cout << "Enter a non-negative integer (up to 20): ";
    if (!(std::cin >> number)) {
        std::cerr << "Invalid input.\n";
        return 1;
    }

    if (number < 0 || number > 20) {
        std::cout << "Please enter a number from 0 to 20.\n";
        return 1;
    }

    unsigned long long factorial = 1;
    for (int i = 2; i <= number; i++) {
        factorial *= static_cast<unsigned long long>(i);
    }

    std::cout << number << "! = " << factorial << '\n';
    return 0;
}
