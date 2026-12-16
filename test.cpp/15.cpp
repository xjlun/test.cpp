#include <cctype>
#include <iostream>
#include <string>

int main() {
    std::string hexColor;
    std::cout << "請輸入色碼：";
    if (!(std::cin >> hexColor)) {
        std::cerr << "輸入無效。\n";
        return 1;
    }

    // 若開頭有 '#' 則移除
    if (!hexColor.empty() && hexColor[0] == '#') {
        hexColor.erase(0, 1);
    }

    // 檢查是否為 6 位十六進位字元
    if (hexColor.size() != 6) {
        std::cerr << "格式錯誤，請輸入 6 位十六進位色碼（如 #5C1196）。\n";
        return 1;
    }

    for (char ch : hexColor) {
        if (!std::isxdigit(static_cast<unsigned char>(ch))) {
            std::cerr << "包含非十六進位字元。\n";
            return 1;
        }
    }

    int r = std::stoi(hexColor.substr(0, 2), nullptr, 16);
    int g = std::stoi(hexColor.substr(2, 2), nullptr, 16);
    int b = std::stoi(hexColor.substr(4, 2), nullptr, 16);

    std::cout << r << " " << g << " " << b << "\n";
    return 0;
}
