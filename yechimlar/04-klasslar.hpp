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
        elementlar_.push_back(std::move(qiymat));
    }

    // Ustidagisini olib qaytarish. Bo'sh bo'lsa std::out_of_range tashlang.
    T ol() {
        if (elementlar_.empty()) throw std::out_of_range("Stek bo'sh");
        T qiymat = std::move(elementlar_.back());
        elementlar_.pop_back();
        return qiymat;
    }

    std::size_t soni() const {
        return elementlar_.size();
    }

private:
    std::vector<T> elementlar_;
};

// Qavslar to'g'ri yopilganmi? Stekdan foydalaning.
// qavslarTogri("(a[b]{c})") -> true, qavslarTogri("(]") -> false, qavslarTogri("((") -> false
inline bool qavslarTogri([[maybe_unused]] const char* matn) {
    Stek<char> stek;
    for (; *matn != '\0'; matn++) {
        switch (*matn) {
            case '(': stek.qosh(')'); break;
            case '[': stek.qosh(']'); break;
            case '{': stek.qosh('}'); break;
            case ')':
            case ']':
            case '}':
                if (stek.soni() == 0 || stek.ol() != *matn) return false;
                break;
            default: break;
        }
    }
    return stek.soni() == 0;
}
