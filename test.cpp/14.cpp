#include <algorithm>
#include <iostream>
#include <limits>

int main() {
    constexpr int numJudges = 7;
    double score = 0.0;
    double total = 0.0;
    double maxScore = -std::numeric_limits<double>::infinity();
    double minScore = std::numeric_limits<double>::infinity();

    std::cout << "請輸入七位裁判的評分：\n";
    for (int i = 1; i <= numJudges; ++i) {
        std::cout << "裁判 " << i << "：";
        if (!(std::cin >> score)) {
            std::cerr << "輸入無效，請輸入數字。\n";
            return 1;
        }
        total += score;
        maxScore = std::max(maxScore, score);
        minScore = std::min(minScore, score);
    }

    double remainingSum = total - maxScore - minScore;

    std::cout << "最高分：" << maxScore << "\n";
    std::cout << "最低分：" << minScore << "\n";
    std::cout << "扣除最高與最低分後的總和：" << remainingSum << "\n";

    return 0;
}
