// 12-DARS. Shablonlar, lambda va algoritmlar

#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

// Shablon: bitta funksiya har xil tur bilan ishlaydi
template <typename T>
T engKatta(const std::vector<T>& v) {
    T natija = v.at(0);
    for (const T& x : v) {
        if (x > natija) natija = x;
    }
    return natija;
}

struct Talaba {
    std::string ism;
    int ball;
};

int main() {
    std::cout << engKatta<int>({3, 9, 4}) << "\n";                       // => 9
    std::cout << engKatta<std::string>({"olma", "uzum", "nok"}) << "\n"; // => uzum

    // Lambda — nomsiz funksiya: [tashqaridan olinadigan](parametr) { ish }
    int chegara = 80;
    auto otdimi = [chegara](const Talaba& t) { return t.ball >= chegara; };

    std::vector<Talaba> guruh = {{"Ali", 70}, {"Guli", 95}, {"Vali", 82}};
    std::cout << std::count_if(guruh.begin(), guruh.end(), otdimi) << "\n";  // => 2

    // Saralash: ball kamayish tartibida (C++20 ranges)
    std::ranges::sort(guruh, std::greater{}, &Talaba::ball);
    for (const auto& t : guruh) std::cout << t.ism << " ";
    std::cout << "\n";                                                   // => Guli Vali Ali

    if (auto it = std::ranges::find(guruh, "Vali", &Talaba::ism); it != guruh.end()) {
        std::cout << it->ball << "\n";                                   // => 82
    }

    // [&] — tashqi o'zgaruvchining o'zi bilan ishlaydi (nusxasi emas)
    int jami = 0;
    std::ranges::for_each(guruh, [&jami](const Talaba& t) { jami += t.ball; });
    std::cout << jami << "\n";                                           // => 247
}
