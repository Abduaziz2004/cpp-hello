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
    if (v.empty()) return 0;
    return std::accumulate(v.begin(), v.end(), 0.0) / static_cast<double>(v.size());
}

// Takrorlarni olib tashlash, birinchi uchragan tartib saqlansin: {3, 1, 3, 2, 1} -> {3, 1, 2}
inline std::vector<int> takrorsiz(const std::vector<int>& v) {
    std::vector<int> natija;
    std::set<int> korilgan;
    for (int x : v) {
        if (korilgan.insert(x).second) natija.push_back(x);
    }
    return natija;
}

// Ikkinchi eng katta FARQLI son, bo'lmasa nullopt: {5, 9, 9, 3} -> 5
inline std::optional<int> ikkinchiKatta(const std::vector<int>& v) {
    std::set<int> s(v.begin(), v.end());
    if (s.size() < 2) return std::nullopt;
    return *std::next(s.rbegin());
}

// Eng ko'p uchragan so'z. Teng bo'lsa alifboda birinchisi. Bo'sh ro'yxat uchun "".
inline std::string engKopSoz(const std::vector<std::string>& sozlar) {
    std::map<std::string, int> soni;
    for (const auto& s : sozlar) soni[s]++;
    std::string natija;
    int kop = 0;
    for (const auto& [soz, n] : soni) {
        if (n > kop) {
            kop = n;
            natija = soz;
        }
    }
    return natija;
}
