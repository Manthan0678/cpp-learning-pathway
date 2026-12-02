#include <iostream>

double celsiusToFahrenheit(double celsius) {
    return (celsius * 9.0 / 5.0) + 32.0;
}

bool isEven(int number) {
    return number % 2 == 0;

int maxofthree(int a , int b , int c)

}

int main() {
    double celsius{};
    std::cout << "Enter the temperature in Celsius: ";
    std::cin >> celsius;
    std::cout << celsius << " degrees Celsius is equal to "
              << celsiusToFahrenheit(celsius) << " degrees Fahrenheit.\n";

    int inputNumber{};
    std::cout << "Enter a number to check whether it is even or odd: ";
    std::cin >> inputNumber;

    if (isEven(inputNumber)) {
        std::cout << inputNumber << " is even.\n";
    } else {
        std::cout << inputNumber << " is odd.\n";
    }

    return 0;
}