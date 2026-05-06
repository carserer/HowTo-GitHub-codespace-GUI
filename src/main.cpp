#include <iostream>
#include <sstream>
#include <string>

int main() {
    std::string line;
    bool running = true;
    while (running) {
        std::cout << "Zadej vek (nebo '-' pro konec): ";
        if (!std::getline(std::cin, line)) {
            running = false;
        } else if (line == "-") {
            running = false;
        } else {
            std::stringstream ss(line);
            int age;
            if (!(ss >> age) || !(ss >> std::ws).eof()) {
                std::cout << "neplatny vstup\n";
            } else {
                if (age < 0) {
                    std::cout << "neplatny vstup\n";
                } else if (age <= 11) {
                    std::cout << "dite\n";
                } else if (age <= 17) {
                    std::cout << "mladistvy\n";
                } else {
                    std::cout << "dospely\n";
                }
            }
        }
    }

    return 0;
}
