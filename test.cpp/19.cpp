#include <algorithm>
#include <array>
#include <iostream>

int main() {
    std::array<long long, 3> sides{};
    std::cout << "請輸入三個正整數（三角形的三邊長）：";
    if (!(std::cin >> sides[0] >> sides[1] >> sides[2])) {
        std::cerr << "輸入無效，請輸入三個正整數。\n";
        return 1;
    }

    // 排序後 sides[0] <= sides[1] <= sides[2]，確保 sides[2] 為最長邊 c
    std::sort(sides.begin(), sides.end());
    long long a = sides[0];
    long long b = sides[1];
    long long c = sides[2];

    // 檢查是否為正整數且滿足兩小邊之和大於最長邊
    if (a <= 0 || a + b <= c) {
        std::cout << "不成立！\n";
        return 0;
    }

    long long lhs = a * a + b * b;
    long long rhs = c * c;

    if (lhs < rhs) {
        std::cout << "鈍角三角形\n";
    } else if (lhs == rhs) {
        std::cout << "直角三角形\n";
    } else {
        std::cout << "銳角三角形\n";
    }

    return 0;
}
