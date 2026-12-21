#include <algorithm>
#include <iostream>

int main() {
    long long x = 0;
    if (!(std::cin >> x)) {
        return 0;
    }

    long long maxVal = x;
    long long minVal = x;

    while (std::cin >> x) {
        maxVal = std::max(maxVal, x);
        minVal = std::min(minVal, x);
    }

    std::cout << "max=" << maxVal << "\n";
    std::cout << "min=" << minVal << "\n";

    return 0;
}
