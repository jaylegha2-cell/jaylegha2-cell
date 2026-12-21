// The four examples on the monitor are the three-digit Armstrong numbers.
// For three digits, each digit is raised to the third power.
#include <iostream>

int main() {
    for (int number = 100; number <= 999; ++number) {
        int remaining = number;
        int sum = 0;

        while (remaining > 0) {
            const int digit = remaining % 10;
            sum += digit * digit * digit;
            remaining /= 10;
        }

        if (sum == number) {
            std::cout << number << '\n';
        }
    }
}
