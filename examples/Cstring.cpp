#include <cstring>
#include <iostream>
int main() {
    char name[64]{};
    if (!std::cin.getline(name, sizeof name)) return 1;
    std::cout << std::strlen(name) << '\n';
}
