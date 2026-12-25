#pragma once
// 1-MASHQ. Sonlar, shartlar va sikllar (2-5-darslar)
#include "../tests/yozilmagan.hpp"

// Son juftmi? juftmi(4) -> true
inline bool juftmi(int n) {
    throw Yozilmagan{};  // o'rniga kodingizni yozing
}

// Uchta sondan kattasi: engKatta(3, 9, 5) -> 9
inline int engKatta(int a, int b, int c) {
    throw Yozilmagan{};  // o'rniga kodingizni yozing
}

// Raqamlar yig'indisi: raqamlarYigindisi(1234) -> 10. Manfiy son ham kelishi mumkin: -12 -> 3
inline int raqamlarYigindisi(int n) {
    throw Yozilmagan{};  // o'rniga kodingizni yozing
}

// Tub sonmi? 1 tub emas. tubmi(7) -> true, tubmi(9) -> false
inline bool tubmi(int n) {
    throw Yozilmagan{};  // o'rniga kodingizni yozing
}

// Eng katta umumiy bo'luvchi: ekub(12, 18) -> 6. Maslahat: Evklid algoritmi
inline int ekub(int a, int b) {
    throw Yozilmagan{};  // o'rniga kodingizni yozing
}
