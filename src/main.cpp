#include <iostream>
#include <string>

void printWelcomeMessage() {
    std::cout << "      Welcome to Git !       " << std::endl;
}


void greetUser() {
    std::cout << "Hello, Developer!" << std::endl;
}

int addNumbers(int a, int b) {
    return a + b;
}

void printMenu() {
    std::cout << "\n===== Student Portal Menu =====" << std::endl;
    std::cout << "1. Login" << std::endl;
    std::cout << "2. Profile" << std::endl;
    std::cout << "3. Dashboard" << std::endl;
    std::cout << "4. Settings" << std::endl;
    std::cout << "5. Exit" << std::endl;
    std::cout << "Select an option (1-5): ";
}

int main() {
    printWelcomeMessage();
    greetUser();
    printMenu();

    int num1 = 5;
    int num2 = 10;
    int result = addNumbers(num1, num2);

    std::cout << "The sum of " << num1 << " and " << num2 << " is: " << result << std::endl;
    std::cout << "Program finished successfully." << std::endl;
return 0;
}

const std::string APP_VERSION = "1.0.0";