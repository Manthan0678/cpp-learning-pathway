#include <iostream>

double celsiusToFahrenheit(double celsius) {
    return (celsius * 9.0 / 5.0) + 32.0;
}

bool isEven(int number) {
    return number % 2 == 0;
}

int maxOfThree(int a, int b, int c) {
    int maxVal = a;
    if (b > maxVal) {
        maxVal = b;
    }
    if (c > maxVal) {
        maxVal = c;
    }
    return maxVal;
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
    int a, b, c;
    std::cout << "Enter three numbers to find the maximum:\n";
    std::cin >> a >> b >> c;
    std::cout << "The maximum of " << a << ", " << b << ", and " << c << " is " << maxOfThree(a, b, c) << ".\n";

    return 0;
}