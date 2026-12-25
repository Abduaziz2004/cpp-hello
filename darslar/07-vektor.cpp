// 7-DARS. Vektor: o'lchami o'zgaradigan massiv

#include <algorithm>
#include <array>
#include <iostream>
#include <numeric>
#include <stdexcept>
#include <vector>

void chiqar(const std::vector<int>& v) {
    for (int x : v) std::cout << x << " ";   // har bir element uchun
    std::cout << "\n";
}

int main() {
    std::vector<int> sonlar = {5, 2, 9};
    sonlar.push_back(1);                                  // oxiriga qo'shish
    chiqar(sonlar);                                       // => 5 2 9 1
    std::cout << sonlar.size() << " " << sonlar.front() << " " << sonlar.back() << "\n";  // => 4 5 1

    // [] chegarani tekshirmaydi: yo'q elementni o'qish — aniqlanmagan xatti-harakat (UB).
    // at() esa xato beradi:
    try {
        std::cout << sonlar.at(10);
    } catch (const std::out_of_range&) {
        std::cout << "Bunday element yo'q\n";             // => Bunday element yo'q
    }

    // Tayyor algoritmlar
    std::sort(sonlar.begin(), sonlar.end());
    chiqar(sonlar);                                       // => 1 2 5 9
    std::cout << std::accumulate(sonlar.begin(), sonlar.end(), 0) << "\n";        // => 17
    std::cout << *std::max_element(sonlar.begin(), sonlar.end()) << "\n";         // => 9
    std::cout << std::count_if(sonlar.begin(), sonlar.end(), [](int x) { return x > 2; }) << "\n";  // => 2

    // Shart bo'yicha o'chirish (C++20)
    std::erase_if(sonlar, [](int x) { return x % 2 == 0; });
    chiqar(sonlar);                                       // => 1 5 9

    // Elementlarni o'zgartirish uchun & kerak
    for (int& x : sonlar) x *= 10;
    chiqar(sonlar);                                       // => 10 50 90

    // Ikki o'lchamli
    std::vector<std::vector<int>> jadval(2, std::vector<int>(3, 0));  // 2 qator, 3 ustun
    jadval[1][2] = 7;
    chiqar(jadval[1]);                                    // => 0 0 7

    // O'lchami oldindan ma'lum va o'zgarmasa: std::array
    std::array<int, 3> kunlar = {28, 30, 31};
    std::cout << kunlar.size() << "\n";                   // => 3
}
