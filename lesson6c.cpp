#include <iostream>
#include <string>

void printReceipt(const std::string& item, double price);
double area(double side);
double area(double length, double width);
int main(){
    std::string item;
    double price{};

    std::cout << "Enter the item name: ";
    std::cin >> item;
    std::cout << "enter the price: ";
    std::cin >> price;
    printReceipt(item, price);

    double side{};
    std::cout << "Enter the side length of the square to calculate area: ";
    std::cin >> side;
    std::cout << "Area of the square: " << area(side) << "\n";

    double length{}, width{};
    std::cout << "Enter the length and width of the rectangle to calculate area:\n";
    std::cin >> length >> width;
    std::cout << "Area of the rectangle: " << area(length, width) << "\n";

    return 0;

}

void printReceipt(const std::string& item, double price){
    std::cout << "Price: " << price << " | Item: " << item << "\n";
}

double area(double side){
    return side * side;
}

double area(double length, double width){
    return length * width;
}