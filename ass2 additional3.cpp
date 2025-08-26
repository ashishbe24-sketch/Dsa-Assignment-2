#include <iostream>
#include <string>
#include <algorithm>

int main() {
    std::string str1, str2;
    std::cout << "Enter first string: ";
    std::cin >> str1;
    std::cout << "Enter second string: ";
    std::cin >> str2;

    if (str1.length() != str2.length()) {
        std::cout << "The strings are not anagrams.\n";
        return 0;
    }

    std::sort(str1.begin(), str1.end());
    std::sort(str2.begin(), str2.end());

    if (str1 == str2) {
        std::cout << "The strings are anagrams.\n";
    } else {
        std::cout << "The strings are not anagrams.\n";
    }

    return 0;
}