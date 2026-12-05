#include <iostream>
#include <vector>

double calculateAverage(const std::vector<double>& scores);
double findHighest(const std::vector<double>& scores);

int main(){

    //score analyser
    std::cout << "enter the number of scores you want to enter: ";
    int num_scores{};
    std::cin >> num_scores;
    while (num_scores <= 0 ){
        std::cout << "please enter a positive integer: ";
        std::cin >> num_scores;
    }

    std::vector<double> scores;
    for (int i = 0; i < num_scores; ++i){
        std::cout << "enter score " << i+1 << " : ";
        double score;
        std::cin >> score;
        scores.push_back(score);        
    }

    std::cout<< "All the scores you entered are: \n";
    for (double s:scores){
        std::cout << s << "\n";
    }
    double average = calculateAverage(scores);
    std::cout << "the average score is "<< average << "\n";
    double highest = findHighest(scores);
    std::cout << "the highest score is "<< highest << "\n";
    return 0;

}

double calculateAverage(const std::vector<double>& scores) {
    if (scores.empty()) {
        return 0.0;  
    }
    double sum{};
    for (double s : scores) {
        sum += s;
    }
    return sum / scores.size();  
}

double findHighest(const std::vector<double>& scores) {
    if (scores.empty()) {
        return 0.0;  
    }
    double highest = scores[0];
    for (double s : scores) {
        if (s > highest) {
            highest = s;
        }
    }
    return highest;
}