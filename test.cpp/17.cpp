#include <iostream>

bool isPrime(long long x) {
    if (x < 2) {
        return false;
    }
    if (x == 2 || x == 3) {
        return true;
    }
    if (x % 2 == 0 || x % 3 == 0) {
        return false;
    }
    // 只需檢查 6k ± 1 到 sqrt(x)
    for (long long i = 5; i * i <= x; i += 6) {
        if (x % i == 0 || x % (i + 2) == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    long long n = 0;
    std::cout << "請輸入一個整數：";
    if (!(std::cin >> n)) {
        std::cerr << "輸入無效，請輸入整數。\n";
        return 1;
    }

    if (n <= 2) {
        std::cout << "不存在小於 " << n << " 的質數。\n";
        return 0;
    }

    // 從 n - 1 往下找第一個質數
    for (long long candidate = n - 1; candidate >= 2; --candidate) {
        if (isPrime(candidate)) {
            std::cout << "小於 " << n << " 的最大質數為：" << candidate << "\n";
            break;
        }
    }

    return 0;
}
