#include <filesystem>
#include <fstream>
#include <iostream>
#include <stdexcept>

#include "../loyiha/daftar.hpp"

namespace {
int xatolar = 0;
void tekshir(bool shart, const char* nomi) {
    if (!shart) xatolar++;
    std::cout << (shart ? "[OK]   " : "[XATO] ") << nomi << "\n";
}
template <typename F>
bool radEtadi(F fn) {
    try {
        fn();
    } catch (const std::invalid_argument&) {
        return true;
    }
    return false;
}
}  // namespace

int main() {
    const auto fayl = std::filesystem::temp_directory_path() / "cpp-hello-daftar-test.txt";
    std::filesystem::remove(fayl);
    {
        Daftar d(fayl);
        tekshir(d.soni() == 0, "yangi daftar bo'sh");
        d.qosh("Ali Valiyev", "90 123-45-67");
        d.qosh("Guli", "+998 (91) 000 00 00");
        d.qosh("Guli", "911112233");
        tekshir(d.soni() == 2 && d.top("Guli") == "+998911112233", "qo'shish va yangilash");
        tekshir(!d.top("Yo'q"), "yo'q ism");
        tekshir(d.qidir("VALI").size() == 1 && d.qidir("").size() == 2, "qidirish");
        tekshir(radEtadi([&] { d.qosh("", "901234567"); }), "bo'sh ism");
        tekshir(radEtadi([&] { d.qosh("A\tB", "901234567"); }), "ismda tab");
        tekshir(radEtadi([&] { d.qosh("Vali", "123"); }) && radEtadi([&] { d.qosh("Vali", "90123456x"); }), "noto'g'ri raqam");
    }
    {
        Daftar d(fayl);
        tekshir(d.soni() == 2 && d.top("Ali Valiyev") == "+998901234567", "fayldan qayta o'qish");
        tekshir(d.ochir("Guli") && !d.ochir("Guli"), "o'chirish");
    }
    std::ofstream(fayl, std::ios::app) << "buzuq qator\n\n";
    tekshir(Daftar(fayl).soni() == 1, "buzuq qator tashlab ketiladi");
    std::filesystem::remove(fayl);
    return xatolar == 0 ? 0 : 1;
}
