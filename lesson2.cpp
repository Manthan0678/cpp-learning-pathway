#include <iostream>
#include <string>

int main() {
    std::string name;
    std::cout << "Enter your name: ";
    std::cin >> name;

    int age{};
    std::cout << "Enter your age: ";
    std::cin >> age;

    double favorite_number{};
    std::cout << "Enter your favourite decimal number: ";
    std::cin >> favorite_number;

    std::cout << "Hello, " << name << "! You are " << age << " years old. "
              << "In 5 years your age will be " << age + 5
              << ", and your favourite decimal number is " << favorite_number << ".\n";
    return 0;
}