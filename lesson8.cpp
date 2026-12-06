#include <iostream>
#include <vector>
#include <string>

struct Student{
    std::string name;
    int age{};
    double score{};
};

void printStudent(const Student& s){
    std::cout << "Name: " << s.name << "\n";
    std::cout << "Age: " << s.age << "\n";
    std::cout << "Score: " << s.score << "\n";
}

Student findTopStudent(const std::vector<Student>& classroom){
    Student top = classroom[0];
    for (const Student& s : classroom){
        if (s.score > top.score){
            top = s;
        }
    }
    return top;
}

int main(){

    std::cout << "Enter the number of students: ";
    int numStudents{};
    std::cin >> numStudents;
    while(numStudents <= 0){
        std::cout << "Please enter a positive number: ";
        std::cin >> numStudents;
    }

    std::vector<Student> classroom;

    for (int i = 0; i < numStudents; ++i){
        Student s;
        std::cout << "Enter the name of the student: ";
        std::cin >> s.name;
        std::cout << "Enter the age of the student: ";
        std::cin >> s.age;
        std::cout << "Enter the score of the student: ";
        std::cin >> s.score;
        std::cout<< "\n";
        classroom.push_back(s);
    }

    for (size_t i = 0; i < classroom.size(); ++i){
        std::cout << "\nStudent " << (i + 1) << ":\n";
        printStudent(classroom[i]);
    }

    Student topStudent = findTopStudent(classroom);
    std::cout << "\nTop Student:\n";
    printStudent(topStudent);

    return 0;

}