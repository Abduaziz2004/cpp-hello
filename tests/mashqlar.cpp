// Mashqlarni tekshiradi. Qaysi papka (mashqlar yoki yechimlar) olinishini CMake -I orqali belgilaydi.
#include <iostream>
#include <string>

#include "01-sonlar.hpp"
#include "02-satrlar.hpp"
#include "03-toplamlar.hpp"
#include "04-klasslar.hpp"

namespace {
int jami = 0, otdi = 0;

template <typename F>
void tekshir(const std::string& nomi, F shart) {
    jami++;
    try {
        const bool togri = shart();
        otdi += togri ? 1 : 0;
        std::cout << (togri ? "  [OK]   " : "  [XATO] ") << nomi << "\n";
    } catch (const Yozilmagan&) {
        std::cout << "  [ - ]  " << nomi << ": hali yozilmagan\n";
    } catch (const std::exception& xato) {
        std::cout << "  [XATO] " << nomi << ": " << xato.what() << "\n";
    }
}
}  // namespace

int main() {
    std::cout << "1-mashq. Sonlar\n";
    tekshir("juftmi(4), juftmi(-3)", [] { return juftmi(4) && juftmi(0) && !juftmi(-3); });
    tekshir("engKatta", [] { return engKatta(3, 9, 5) == 9 && engKatta(9, 3, 5) == 9 && engKatta(-5, -2, -1) == -1; });
    tekshir("raqamlarYigindisi(1234)", [] { return raqamlarYigindisi(1234) == 10 && raqamlarYigindisi(0) == 0; });
    tekshir("raqamlarYigindisi(-12)", [] { return raqamlarYigindisi(-12) == 3; });
    tekshir("tubmi: kichik sonlar", [] { return !tubmi(0) && !tubmi(1) && tubmi(2) && tubmi(7) && !tubmi(49); });
    tekshir("tubmi(2147483647)", [] { return tubmi(2147483647); });
    tekshir("ekub", [] { return ekub(12, 18) == 6 && ekub(7, 13) == 1 && ekub(5, 0) == 5; });

    std::cout << "2-mashq. Satrlar\n";
    tekshir("teskari", [] { return teskari("olma") == "amlo" && teskari("").empty(); });
    tekshir("palindrommi", [] { return palindrommi("Kiyik") && palindrommi("") && palindrommi("a") && !palindrommi("salom"); });
    tekshir("sozlarSoni", [] { return sozlarSoni("  men  keldim ") == 2 && sozlarSoni("") == 0; });
    tekshir("sezar", [] { return sezar("abz!", 1) == "bca!" && sezar("Xyz", 3) == "Abc" && sezar("z", 25) == "y"; });

    std::cout << "3-mashq. To'plamlar\n";
    tekshir("ortacha", [] { return ortacha({4, 5}) == 4.5 && ortacha({}) == 0; });
    tekshir("takrorsiz", [] { return takrorsiz({3, 1, 3, 2, 1}) == std::vector<int>{3, 1, 2}; });
    tekshir("ikkinchiKatta", [] { return ikkinchiKatta({5, 9, 9, 3}) == 5 && !ikkinchiKatta({7, 7}) && !ikkinchiKatta({}); });
    tekshir("engKopSoz", [] { return engKopSoz({"nok", "olma", "nok"}) == "nok" && engKopSoz({"b", "a"}) == "a" && engKopSoz({}).empty(); });

    std::cout << "4-mashq. Stek\n";
    tekshir("qosh, ol, soni", [] {
        Stek<std::string> s;
        s.qosh("bir");
        s.qosh("ikki");
        return s.soni() == 2 && s.ol() == "ikki" && s.ol() == "bir" && s.soni() == 0;
    });
    tekshir("bo'sh stek out_of_range tashlaydi", [] {
        Stek<int> s;
        try {
            s.ol();
        } catch (const std::out_of_range&) {
            return true;
        }
        return false;
    });
    tekshir("qavslarTogri", [] {
        return qavslarTogri("(a[b]{c})") && qavslarTogri("") && !qavslarTogri("(]") && !qavslarTogri("((") && !qavslarTogri(")");
    });

    std::cout << "\nNatija: " << otdi << " / " << jami << (otdi == jami ? "  Barakalla!\n" : "\n");
    return otdi == jami ? 0 : 1;
}
