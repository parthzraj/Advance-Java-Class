#include <iostream>

int main() {
    int terms;
    std::cout << "Enter the number of terms (1 to 93): ";
    if (!(std::cin >> terms) || terms < 1 || terms > 93) {
        std::cerr << "Please enter a number from 1 to 93.\n";
        return 1;
    }

    long long first = 0;
    long long second = 1;
    std::cout << "Fibonacci series: ";
    for (int i = 0; i < terms; i++) {
        std::cout << first;
        if (i < terms - 1) {
            std::cout << ' ';
            long long next = first + second;
            first = second;
            second = next;
        }
    }
    std::cout << '\n';
    return 0;
}
