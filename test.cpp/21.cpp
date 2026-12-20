#include <algorithm>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

int main() {
    std::string line;
    while (std::getline(std::cin, line)) {
        std::istringstream iss(line);
        int order = 0;
        if (!(iss >> order)) {
            continue;
        }

        std::vector<double> nums;
        double value = 0.0;
        while (iss >> value) {
            nums.push_back(value);
        }

        if (order == 0) {
            std::sort(nums.begin(), nums.end());
        } else {
            std::sort(nums.begin(), nums.end(), std::greater<double>());
        }

        std::cout << std::fixed << std::setprecision(2);
        for (std::size_t i = 0; i < nums.size(); ++i) {
            if (i > 0) {
                std::cout << " ";
            }
            std::cout << nums[i];
        }
        std::cout << "\n";
    }

    return 0;
}
