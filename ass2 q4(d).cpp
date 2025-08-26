#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
int main() {
    int n;
    std::cout << "Enter number of strings: ";
    std::cin >> n;
    std::vector<std::string> strings(n);
    std::cout << "Enter " << n << " strings:\n";
    for (int i = 0; i < n; ++i) std::cin >> strings[i];
    std::sort(strings.begin(), strings.end());
    std::cout << "Sorted strings: \n";
    for (const auto& s : strings) std::cout << s << std::endl;
    return 0;
}