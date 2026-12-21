#include <iostream>
#include <string>

int main() {
    int q = 0;
    if (!(std::cin >> q)) {
        return 0;
    }

    long long num = 1;
    std::string op;

    for (int i = 0; i < q; ++i) {
        std::cin >> op;
        if (op == "LS") {
            num *= 10;
        } else if (op == "RS") {
            num /= 10;
        } else if (op == "Rp") {
            long long x = 0;
            std::cin >> x;
            num = (num / 10) * 10 + x;
        }
    }

    std::cout << num << "\n";
    return 0;
}
