#include <iostream>
#include <string>
#include <unordered_map>

class LoginSystem {
    
    std::unordered_map<std::string, std::string> credentials;

public: 

    void registerUser(const std::string& username, const std::string& password) {
        credentials[username] = password;
    }

    bool authenticate(const std::string& username, const std::string& password) {
    if (username.empty() || password.empty()) return false;
    auto it = credentials.find(username);
    if (it == credentials.end()) return false;
    return it->second == password;
}
    
};
int main() {
    LoginSystem system;
    system.registerUser("student1", "pass123");

    std::string user, pass;
    std::cout << "Username: ";
    std::cin >> user;
    std::cout << "Password: ";
    std::cin >> pass;

    if (system.authenticate(user, pass))
        std::cout << "Login successful!" << std::endl;
    else
        std::cout << "Invalid credentials." << std::endl;

    return 0;
}