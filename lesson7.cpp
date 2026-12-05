#include <iostream>
#include <vector>

int main(){
    std::vector<int> nums;
    for (int i = 0; i < 5; ++i){
        std::cout << "enter number "<<i+1<< " :";
        int num{};
        std::cin >> num;
        nums.push_back(num);
    }
    
    std::cout << "the first and the last numbers are: "<< nums.front() << " and " << nums.back() << "\n";

    for (int& number : nums){
        number = number*2;
    }

    for (int num : nums){
        std::cout << num<< "\n";
    }

    return 0;

}