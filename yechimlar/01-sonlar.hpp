#pragma once
// 1-MASHQ. Sonlar, shartlar va sikllar (2-5-darslar)
#include "../tests/yozilmagan.hpp"

// Son juftmi? juftmi(4) -> true
inline bool juftmi(int n) {
    return n % 2 == 0;
}

// Uchta sondan kattasi: engKatta(3, 9, 5) -> 9
inline int engKatta(int a, int b, int c) {
    int katta = a;
    if (b > katta) katta = b;
    if (c > katta) katta = c;
    return katta;
}

// Raqamlar yig'indisi: raqamlarYigindisi(1234) -> 10. Manfiy son ham kelishi mumkin: -12 -> 3
inline int raqamlarYigindisi(int n) {
    int jami = 0;
    while (n != 0) {
        int raqam = n % 10;                 // manfiy sonda qoldiq ham manfiy bo'ladi
        jami += raqam < 0 ? -raqam : raqam;
        n /= 10;
    }
    return jami;
}

// Tub sonmi? 1 tub emas. tubmi(7) -> true, tubmi(9) -> false
inline bool tubmi(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= n / i; i++) {      // i * i <= n bilan bir xil, lekin toshib ketmaydi
        if (n % i == 0) return false;
    }
    return true;
}

// Eng katta umumiy bo'luvchi: ekub(12, 18) -> 6. Maslahat: Evklid algoritmi
inline int ekub(int a, int b) {
    while (b != 0) {
        int qoldiq = a % b;
        a = b;
        b = qoldiq;
    }
    return a;
}
