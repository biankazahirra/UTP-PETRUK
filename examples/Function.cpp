#include <iostream>
double luasLingkaran(double radius) {
    constexpr double pi = 3.141592653589793;
    return pi * radius * radius;
}
int main() {
    double r;
    if (!(std::cin >> r) || r < 0) return 1;
    std::cout << luasLingkaran(r) << '\n';
}
