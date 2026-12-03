#include <iostream>
#include <fstream>

int main() {
    std::fstream file("input.txt");
    std::string input;
    std::getline(file, input);
    std::string unit = "roygbv";
    int total = -1;

    for (char c : input) {
        bool moved = false;

        while (!moved) {
            total++;
            int index = total % unit.length();
            if (unit[index] == c) {
                std::cout << "equal" << total << " " << index << " " << moved << std::endl;
                if (total != 0) {
                    moved = true;
                } 
            }
        }
    }

    std::cout << total << std::endl;
}