#pragma once
// 2-MASHQ. Satrlar (6-dars)
#include <algorithm>
#include <cctype>
#include <sstream>
#include <string>

#include "../tests/yozilmagan.hpp"

// Teskari satr: teskari("olma") -> "amlo"
inline std::string teskari(std::string s) {
    throw Yozilmagan{};  // o'rniga kodingizni yozing
}

// Palindrommi? Katta-kichik harf farq qilmaydi: palindrommi("Kiyik") -> true
inline bool palindrommi(const std::string& s) {
    throw Yozilmagan{};  // o'rniga kodingizni yozing
}

// Nechta so'z bor? Ortiqcha bo'sh joylar xalaqit bermasin: sozlarSoni("  men  keldim ") -> 2
inline int sozlarSoni(const std::string& matn) {
    throw Yozilmagan{};  // o'rniga kodingizni yozing
}

// Sezar shifri: lotin harflarini n ta oldinga suradi, qolgan belgilar o'zgarmaydi.
// n 0 dan 25 gacha. sezar("abz!", 1) -> "bca!"
inline std::string sezar(std::string matn, int n) {
    throw Yozilmagan{};  // o'rniga kodingizni yozing
}
