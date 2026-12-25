#pragma once
// 4-MASHQ. Klass: stek (10, 12 va 13-darslar)
//
// Stek — kitoblar taxlami: oxirgi qo'yilgan birinchi olinadi.
#include <cstddef>
#include <stdexcept>
#include <utility>
#include <vector>

#include "../tests/yozilmagan.hpp"

template <typename T>
class Stek {
public:
    // Ustiga qo'yish
    void qosh([[maybe_unused]] T qiymat) {
        throw Yozilmagan{};  // o'rniga kodingizni yozing
    }

    // Ustidagisini olib qaytarish. Bo'sh bo'lsa std::out_of_range tashlang.
    T ol() {
        throw Yozilmagan{};  // o'rniga kodingizni yozing
    }

    std::size_t soni() const {
        throw Yozilmagan{};  // o'rniga kodingizni yozing
    }

private:
    std::vector<T> elementlar_;
};

// Qavslar to'g'ri yopilganmi? Stekdan foydalaning.
// qavslarTogri("(a[b]{c})") -> true, qavslarTogri("(]") -> false, qavslarTogri("((") -> false
inline bool qavslarTogri([[maybe_unused]] const char* matn) {
    throw Yozilmagan{};  // o'rniga kodingizni yozing
}
