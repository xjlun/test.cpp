#include <iomanip>
#include <iostream>

int main() {
    double heightCm = 0.0;
    double weightKg = 0.0;

    std::cout << "請輸入身高（公分）：";
    if (!(std::cin >> heightCm) || heightCm <= 0.0) {
        std::cerr << "輸入無效，身高必須為大於 0 的數字。\n";
        return 1;
    }

    std::cout << "請輸入體重（公斤）：";
    if (!(std::cin >> weightKg) || weightKg <= 0.0) {
        std::cerr << "輸入無效，體重必須為大於 0 的數字。\n";
        return 1;
    }

    double heightM = heightCm / 100.0;
    double bmi = weightKg / (heightM * heightM);

    std::cout << "您的 BMI 為：" << std::fixed << std::setprecision(2) << bmi << "\n";

    return 0;
}

