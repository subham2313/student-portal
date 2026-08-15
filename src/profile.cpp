#include <iostream>
#include <string>

struct StudentProfile {
    std::string name;
    std::string rollNumber;
    std::string department;
    int year;
};
void updateDepartment(StudentProfile& p, const std::string& newDept) {
    p.department = newDept;
    std::cout << "Department updated to: " << newDept << std::endl;
}
void displayProfile(const StudentProfile& p) {
    std::cout << "\n--- Student Profile ---" << std::endl;
    std::cout << "Name: " << p.name << std::endl;
    std::cout << "Roll Number: " << p.rollNumber << std::endl;
    std::cout << "Department: " << p.department << std::endl;
    std::cout << "Year: " << p.year << std::endl;
}
bool isValidRollNumber(const std::string& roll) {
    return roll.length() == 10;
}


int main() {
    StudentProfile p{"Jane Doe", "2026202006", "Computer Science", 2};
    displayProfile(p);
    updateDepartment(p, "Data Science");
    displayProfile(p);
    return 0;
}