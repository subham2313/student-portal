#include <iostream>
#include <map>
#include <string>

class Settings {
    std::map<std::string, std::string> preferences;

public:
    Settings() {
        preferences["theme"] = "light";
        preferences["notifications"] = "enabled";
    }
    void set(const std::string& key, const std::string& value) {
        preferences[key] = value;
    }
};