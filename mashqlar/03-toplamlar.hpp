#pragma once
// 3-MASHQ. vector va map (7, 8, 12 va 13-darslar)
#include <algorithm>
#include <map>
#include <numeric>
#include <optional>
#include <set>
#include <string>
#include <vector>

#include "../tests/yozilmagan.hpp"

// O'rtacha qiymat, bo'sh vektor uchun 0: ortacha({4, 5}) -> 4.5
inline double ortacha(const std::vector<int>& v) {
    throw Yozilmagan{};  // o'rniga kodingizni yozing
}

// Takrorlarni olib tashlash, birinchi uchragan tartib saqlansin: {3, 1, 3, 2, 1} -> {3, 1, 2}
inline std::vector<int> takrorsiz(const std::vector<int>& v) {
    throw Yozilmagan{};  // o'rniga kodingizni yozing
}

// Ikkinchi eng katta FARQLI son, bo'lmasa nullopt: {5, 9, 9, 3} -> 5
inline std::optional<int> ikkinchiKatta(const std::vector<int>& v) {
    throw Yozilmagan{};  // o'rniga kodingizni yozing
}

// Eng ko'p uchragan so'z. Teng bo'lsa alifboda birinchisi. Bo'sh ro'yxat uchun "".
inline std::string engKopSoz(const std::vector<std::string>& sozlar) {
    throw Yozilmagan{};  // o'rniga kodingizni yozing
}
