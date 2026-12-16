#include <iostream>
#include <string>

char rot13Char(char ch) {
    if (ch >= 'A' && ch <= 'Z') {
        return static_cast<char>('A' + (ch - 'A' + 13) % 26);
    }
    if (ch >= 'a' && ch <= 'z') {
        return static_cast<char>('a' + (ch - 'a' + 13) % 26);
    }
    return ch;
}

int main() {
    std::string text;
    std::cout << "請輸入要轉換的文字：";
    if (!std::getline(std::cin, text)) {
        std::cerr << "輸入讀取失敗。\n";
        return 1;
    }

    for (char& ch : text) {
        ch = rot13Char(ch);
    }

    std::cout << "轉換結果：" << text << "\n";
    return 0;
}
