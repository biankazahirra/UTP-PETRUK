#include <array>
#include <iostream>
int main() {
    std::array<int, 100> numbers{};
    int count;
    if (!(std::cin >> count) || count < 1 || count > 100) return 1;
    long long sum = 0;
    for (int i = 0; i < count; ++i) {
        if (!(std::cin >> numbers[i])) return 1;
        sum += numbers[i];
    }
    std::cout << sum << '\n';
}
