// YAKUNIY LOYIHA: telefon daftari. Yozuvlar daftar.txt faylida saqlanadi.
#include <iostream>
#include <string>

#include "daftar.hpp"

namespace {
/// Savol berib, javobni o'qiydi. Kiritish tugasa (Ctrl+D / Ctrl+Z) false.
bool sora(const std::string& savol, std::string& javob) {
    std::cout << savol << std::flush;
    if (!std::getline(std::cin, javob)) return false;
    if (!javob.empty() && javob.back() == '\r') javob.pop_back();
    return true;
}
}  // namespace

int main() {
    Daftar daftar("daftar.txt");
    std::cout << "Telefon daftari (" << daftar.soni() << " ta yozuv)\n";

    std::string tanlov, ism, raqam;
    while (sora("\n1 - ro'yxat  2 - qidirish  3 - qo'shish  4 - o'chirish  0 - chiqish\n> ", tanlov)) {
        try {
            if (tanlov == "0") break;
            if (tanlov == "1" || tanlov == "2") {
                std::string bolak;
                if (tanlov == "2" && !sora("Ism: ", bolak)) break;
                const auto topilgan = daftar.qidir(bolak);
                for (const auto& [i, r] : topilgan) std::cout << "  " << i << ": " << r << "\n";
                if (topilgan.empty()) std::cout << "  Hech narsa topilmadi\n";
            } else if (tanlov == "3") {
                if (!sora("Ism: ", ism) || !sora("Raqam: ", raqam)) break;
                daftar.qosh(ism, raqam);
                std::cout << "  Saqlandi\n";
            } else if (tanlov == "4") {
                if (!sora("Ism: ", ism)) break;
                std::cout << (daftar.ochir(ism) ? "  O'chirildi\n" : "  Bunday ism yo'q\n");
            } else {
                std::cout << "  0 dan 4 gacha son yozing\n";
            }
        } catch (const std::exception& xato) {
            std::cout << "  Xato: " << xato.what() << "\n";
        }
    }
}
