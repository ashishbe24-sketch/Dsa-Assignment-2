#include <iostream>
#include <string>
int main() {
    std::string str, result = "";
    std::cout << "Enter a string: ";
    std::getline(std::cin, str);
    for (char c : str) {
        char lower_c = tolower(c);
        if (lower_c != 'a' && lower_c != 'e' && lower_c != 'i' && lower_c != 'o' && lower_c != 'u') {
            result += c;
        }
    }
    std::cout << "String without vowels: " << result << std::endl;
    return 0;
}