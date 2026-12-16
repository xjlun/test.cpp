#include <bitset>
#include <cstdint>
#include <iostream>

int main() {
    int n = 0;
    std::cout << "請輸入一個整數（-128 ~ 127）：";
    if (!(std::cin >> n)) {
        std::cerr << "輸入無效，請輸入整數。\n";
        return 1;
    }

    if (n < -128 || n > 127) {
        std::cerr << "數值超出範圍，請輸入 -128 到 127 之間的整數。\n";
        return 1;
    }

    // 轉為 8 位元無號整數（二補數對應的位元模式），再以 std::bitset<8> 輸出
    std::uint8_t bits = static_cast<std::uint8_t>(n);
    std::cout << std::bitset<8>(bits) << "\n";

    return 0;
}
