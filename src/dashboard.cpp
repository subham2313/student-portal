#include <iostream>
#include <vector>
#include <string>

struct Course {
    std::string name;
    double grade;
};

void printDashboard(const std::vector<Course>& courses) {
    std::cout << "\n--- Dashboard ---" << std::endl;
    for (const auto& c : courses) {
        std::cout << c.name << ": " << c.grade << "%" << std::endl;
    }
}