#include <iostream>

int main() {
    int number{};
    std::cout << "Enter a positive number: ";
    std::cin >> number;

    while (number <= 0) {
        std::cout << "Must be 1 or greater. Try again: ";
        std::cin >> number;
    }

    long long sum = 0;
    for (int i = 1; i <= number; ++i) {
        sum += i;
        int square = i * i;
        std::cout << "The square of " << i << " is " << square << "\n";
    }

    std::cout << "The sum of numbers from 1 to " << number << " is " << sum << "\n";
    return 0;
}