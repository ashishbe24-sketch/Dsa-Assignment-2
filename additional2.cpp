#include <iostream>
#include <string>
#include <vector>

int main() {
    std::string s;
    std::cout << "Enter the string: ";
    std::cin >> s;
    int n = s.length();
    bool possible = false;

    if (n < 3) {
        possible = false;
    } else {
        for (int i = 1; i < n; ++i) {
            for (int j = i + 1; j < n; ++j) {
                std::string a = s.substr(0, i);
                std::string b = s.substr(i, j - i);
                std::string c = s.substr(j);

                if (a.find(b) != std::string::npos && c.find(b) != std::string::npos) {
                    possible = true;
                    break;
                }
            }
            if (possible) break;
        }
    }
    
    if (possible) {
        std::cout << "YES, it is possible to split the string.\n";
    } else {
        std::cout << "NO, it is not possible.\n";
    }

    return 0;
}