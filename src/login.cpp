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
    auto it = credentials.find(username);
    if (it == credentials.end()) return false;
    return it->second == password;
}
    
};