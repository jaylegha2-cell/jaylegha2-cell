// Compare digits from both ends. In 12321 the pairs are (1, 1) and (2, 2).
// This string version preserves leading zeros, so 010 is a palindrome.
#include <iostream>
#include <string>

int main() {
    std::string digits;
    if (!(std::cin >> digits) || digits.find_first_not_of("0123456789") != std::string::npos) {
        std::cerr << "Enter a string of digits.\n";
        return 1;
    }

    std::size_t left = 0;
    std::size_t right = digits.size() - 1;
    while (left < right) {
        if (digits[left] != digits[right]) {
            std::cout << "Not a palindrome\n";
            return 0;
        }
        ++left;
        --right;
    }
    std::cout << "Palindrome\n";
}
