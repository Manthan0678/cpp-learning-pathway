#include <iostream>

void swapValues(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

void applyDiscount(double& price, double percent = 10.0) {
    price -= price * (percent / 100.0);
}

int main() {
    int a{}, b{};
    std::cout << "Enter two numbers to swap: ";
    std::cin >> a >> b;
    std::cout << "Before swap: a = " << a << ", b = " << b << "\n";
    swapValues(a, b);
    std::cout << "After swap:  a = " << a << ", b = " << b << "\n\n";

    double price{}, discount{};
    std::cout << "Enter the price: ";
    std::cin >> price;

    double defaultPrice = price;
    applyDiscount(defaultPrice);
    std::cout << "With default 10% discount: " << defaultPrice << "\n";

    std::cout << "Enter a custom discount percentage: ";
    std::cin >> discount;
    applyDiscount(price, discount);
    std::cout << "With " << discount << "% discount: " << price << "\n";

    return 0;
}