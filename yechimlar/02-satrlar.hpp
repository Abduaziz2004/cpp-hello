#pragma once
// 2-MASHQ. Satrlar (6-dars)
#include <algorithm>
#include <cctype>
#include <sstream>
#include <string>

#include "../tests/yozilmagan.hpp"

// Teskari satr: teskari("olma") -> "amlo"
inline std::string teskari(std::string s) {
    std::reverse(s.begin(), s.end());
    return s;
}

// Palindrommi? Katta-kichik harf farq qilmaydi: palindrommi("Kiyik") -> true
inline bool palindrommi(const std::string& s) {
    if (s.empty()) return true;
    for (std::size_t i = 0, j = s.size() - 1; i < j; i++, j--) {
        if (std::tolower(static_cast<unsigned char>(s[i])) != std::tolower(static_cast<unsigned char>(s[j]))) return false;
    }
    return true;
}

// Nechta so'z bor? Ortiqcha bo'sh joylar xalaqit bermasin: sozlarSoni("  men  keldim ") -> 2
inline int sozlarSoni(const std::string& matn) {
    std::istringstream oqim(matn);
    int soni = 0;
    for (std::string soz; oqim >> soz;) soni++;
    return soni;
}

// Sezar shifri: lotin harflarini n ta oldinga suradi, qolgan belgilar o'zgarmaydi.
// n 0 dan 25 gacha. sezar("abz!", 1) -> "bca!"
inline std::string sezar(std::string matn, int n) {
    for (char& c : matn) {
        if (c >= 'a' && c <= 'z') c = static_cast<char>('a' + (c - 'a' + n) % 26);
        else if (c >= 'A' && c <= 'Z') c = static_cast<char>('A' + (c - 'A' + n) % 26);
    }
    return matn;
}
