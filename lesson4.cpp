#include <iostream>

int main() {
    int score{};
    std::cout << "Enter the marks (0-100): ";
    std::cin >> score;

    if (score < 0 || score > 100) {
        std::cout << "Invalid score. Please enter a value between 0 and 100.\n";
        return 1;
    }

    char grade{};
    bool passed = true;

    if (score >= 90) {
        grade = 'A';
    } else if (score >= 80) {
        grade = 'B';
    } else if (score >= 70) {
        grade = 'C';
    } else if (score >= 60) {
        grade = 'D';
    } else {
        grade = 'F';
        passed = false;
    }

    std::cout << "Obtained grade: " << grade << " ("
              << (passed ? "Passed" : "Failed") << ")\n";
    return 0;
}