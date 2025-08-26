#include <iostream>
#include <string>
#include <algorithm>
int main() {
    std::string str;
    std::cout << "Enter a string in uppercase: ";
    std::getline(std::cin, str);
    std::transform(str.begin(), str.end(), str.begin(), ::tolower);
    std::cout << "Lowercase string: " << str << std::endl;
    return 0;
}