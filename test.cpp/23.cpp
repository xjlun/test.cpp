#include <iostream>

int main() {
    double rate = 0.0;
    int months = 0;
    long long deposit = 0;

    while (std::cin >> rate >> months >> deposit) {
        double balance = 0.0;
        double factor = rate / 100.0;

        for (int i = 0; i < months; ++i) {
            balance += static_cast<double>(deposit);
            balance += balance * factor;
        }

        long long result = static_cast<long long>(balance);
        std::cout << result << "\n";
    }

    return 0;
}
