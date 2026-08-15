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

    void printAll() const {
        std::cout << "\n--- Settings ---" << std::endl;
        for (const auto& [k, v] : preferences)
            std::cout << k << ": " << v << std::endl;
    }
     void resetToDefaults() {
        preferences.clear();
        preferences["theme"] = "light";
        preferences["notifications"] = "enabled";
    }
};

int main() {
    Settings s;
    s.printAll();
    s.set("theme", "dark");
    s.set("language", "en-US");
    s.printAll();
    return 0;
}