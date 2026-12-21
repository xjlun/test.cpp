#include <iostream>
#include <string>

namespace {

const std::string kDigits[10] = {
    "零", "壹", "貳", "參", "肆", "伍", "陸", "柒", "捌", "玖"
};

std::string convertFourDigits(int x, bool allowLeadingZero) {
    int d[4] = {
        (x / 1000) % 10,
        (x / 100) % 10,
        (x / 10) % 10,
        x % 10
    };

    std::string out;
    bool needZero = allowLeadingZero;

    if (d[0] > 0) {
        out += kDigits[d[0]] + "仟";
        needZero = false;
    } else if (!out.empty() || allowLeadingZero) {
        needZero = true;
    }

    if (d[1] > 0) {
        if (needZero) {
            out += "零";
            needZero = false;
        }
        out += kDigits[d[1]] + "佰";
    } else if (!out.empty() || needZero) {
        needZero = true;
    }

    if (d[2] > 0) {
        if (needZero) {
            out += "零";
            needZero = false;
        }
        out += kDigits[d[2]] + "拾";
    } else if (!out.empty() || needZero) {
        needZero = true;
    }

    if (d[3] > 0) {
        if (needZero) {
            out += "零";
        }
        out += kDigits[d[3]];
    }

    return out;
}

std::string toChineseNumber(long long n) {
    if (n == 0) {
        return "零";
    }

    int yi = static_cast<int>(n / 100000000LL);
    int wan = static_cast<int>((n / 10000LL) % 10000LL);
    int rem = static_cast<int>(n % 10000LL);

    std::string result;
    bool hasHigher = false;

    if (yi > 0) {
        result += convertFourDigits(yi, false) + "億";
        hasHigher = true;
    }

    if (wan > 0) {
        result += convertFourDigits(wan, false) + "萬";
        hasHigher = true;
    }

    if (rem > 0) {
        bool needZeroBeforeRem = hasHigher && (rem < 1000) && (wan == 0);
        result += convertFourDigits(rem, needZeroBeforeRem);
    }

    return result;
}

}  // namespace

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    long long n;
    while (std::cin >> n) {
        std::cout << toChineseNumber(n) << '\n';
    }

    return 0;
}
