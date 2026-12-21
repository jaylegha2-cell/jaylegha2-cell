// Reverse the digits of a non-negative 32-bit integer.
// For 1724 the running result is 4, 42, 427, then 4271.
#include <iostream>

int main() {
    long long number;
    if (!(std::cin >> number) || number < 0 || number > 2147483647) {
        std::cerr << "Enter a whole number from 0 to 2147483647.\n";
        return 1;
    }

    long long reversed = 0;  // The result can exceed the 32-bit range.
    while (number > 0) {
        const int digit = static_cast<int>(number % 10);
        reversed = reversed * 10 + digit;
        number /= 10;
    }

    std::cout << reversed << '\n';
}
