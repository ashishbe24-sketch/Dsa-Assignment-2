#include <iostream>
#include <string>
int main() {
    std::string s1, s2;
    std::cout << "Enter first string: ";
    std::getline(std::cin, s1);
    std::cout << "Enter second string: ";
    std::getline(std::cin, s2);
    std::cout << "Concatenated string: " << s1 + s2 << std::endl;
    return 0;
}