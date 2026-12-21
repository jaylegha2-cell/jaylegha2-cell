// Start at 1 so the empty product, 0!, also gives 1.
// 20! fits in 64 bits. Multiplying by 21 would overflow that range.
#include <iostream>

int main() {
    int n;
    if (!(std::cin >> n) || n < 0 || n > 20) {
        std::cerr << "Enter a whole number from 0 to 20.\n";
        return 1;
    }

    unsigned long long product = 1;
    for (int factor = 2; factor <= n; ++factor) {
        product *= factor;
    }
    std::cout << product << '\n';
}
