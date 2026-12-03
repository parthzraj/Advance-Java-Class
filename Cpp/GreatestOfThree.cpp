#include <iostream>

int main() {
    int firstNumber;
    int secondNumber;
    int thirdNumber;

    std::cout << "Enter three integers: ";
    if (!(std::cin >> firstNumber >> secondNumber >> thirdNumber)) {
        std::cerr << "Invalid input.\n";
        return 1;
    }

    int greatest = firstNumber;
    if (secondNumber > greatest) {
        greatest = secondNumber;
    }
    if (thirdNumber > greatest) {
        greatest = thirdNumber;
    }

    std::cout << "Greatest number: " << greatest << '\n';
    return 0;
}
