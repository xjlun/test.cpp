#include <array>
#include <iostream>
#include <string>

int main() {
    // 12 生肖順序（索引 0 ~ 11）
    const std::array<std::string, 12> zodiac = {
        "鼠", "牛", "虎", "兔", "龍", "蛇",
        "馬", "羊", "猴", "雞", "狗", "豬"
    };

    constexpr int baseYear = 2025;
    constexpr int baseIndex = 5; // 2025 年為「蛇」，對應索引 5

    int year = 0;
    std::cout << "請輸入西元年：";
    if (!(std::cin >> year)) {
        std::cerr << "輸入無效，請輸入整數西元年。\n";
        return 1;
    }

    // 處理負數餘數，確保結果恆為 0 ~ 11
    int index = ((baseIndex + (year - baseYear)) % 12 + 12) % 12;

    std::cout << "西元 " << year << " 年的生肖為：" << zodiac[index] << "\n";
    return 0;
}
