#include <iostream>

int main() {
    const int SECONDS_PER_MINUTE = 60;

    int seconds{};
    std::cout << "Enter total seconds: ";
    std::cin >> seconds;

    int minutes = seconds / SECONDS_PER_MINUTE;
    int left_seconds = seconds % SECONDS_PER_MINUTE;
    double exact_minutes = static_cast<double>(seconds) / SECONDS_PER_MINUTE;

    std::cout << seconds << " seconds is equal to " << minutes
              << " minutes and " << left_seconds << " seconds.\n"
              << "Exact time in minutes is " << exact_minutes << " minutes.\n";
    return 0;
}