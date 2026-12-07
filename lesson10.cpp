#include <iostream>

int main(){

    int a = 10;
    int b = 20;
    int* ptr = &a;
    
    std::cout <<a<< " "<<&a << " "<<ptr<< " " << *ptr<< " \n";

    *ptr = 50;
    std::cout <<a<< " "<<&a << " "<<ptr<< " " << *ptr<< " \n";

    ptr = &b;
    std::cout <<b<< " "<<&b << " "<<ptr<< " " << *ptr<< " \n";

    *ptr = 99;
    std::cout <<b<< " "<<&b << " "<<ptr<< " " << *ptr<< " \n";

    return 0;
    
}