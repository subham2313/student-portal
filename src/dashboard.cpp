#include <iostream>
#include <vector>
#include <string>

struct Course {
    std::string name;
    double grade;
};

//void printDashboard(const std::vector<Course>& courses) {
//    std::cout << "\n--- Dashboard ---" << std::endl;
//    for (const auto& c : courses) {
//        std::cout << c.name << ": " << c.grade << "%" << std::endl;
//    }
//}

void printDashboard(const std::vector<Course>& courses) {
    std::cout << "\n--- Dashboard ---" << std::endl;
    double total = 0;
    for (const auto& c : courses) {
        std::cout << c.name << ": " << c.grade << "%" << std::endl;
        total += c.grade;
    }
    if (!courses.empty())
        std::cout << "Average: " << (total / courses.size()) << "%" << std::endl;
        std::cout << "Total Courses: " << courses.size() << std::endl;
}

int main() {
    std::vector<Course> courses = {
        {"Data Structures", 88.5},
        {"Operating Systems", 76.0},
        {"Version Control Lab", 95.0}
    };
    printDashboard(courses);
    return 0;
}