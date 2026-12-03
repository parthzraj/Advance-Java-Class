#include <iostream>

int main() {
    double firstNumber;
    double secondNumber;

    std::cout << "Enter the first number: ";
    if (!(std::cin >> firstNumber)) {
        std::cerr << "Invalid input.\n";
        return 1;
    }

    std::cout << "Enter the second number: ";
    if (!(std::cin >> secondNumber)) {
        std::cerr << "Invalid input.\n";
        return 1;
    }

    std::cout << "Sum: " << firstNumber + secondNumber << '\n';
    return 0;
}
