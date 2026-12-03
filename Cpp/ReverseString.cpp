#include <iostream>
#include <string>

int main() {
    std::string text;
    std::cout << "Enter a string: ";
    if (!std::getline(std::cin, text)) {
        std::cerr << "Could not read the string.\n";
        return 1;
    }

    std::cout << "Reversed string: ";
    for (std::string::size_type i = text.size(); i > 0; i--) {
        std::cout << text[i - 1];
    }
    std::cout << '\n';
    return 0;
}
