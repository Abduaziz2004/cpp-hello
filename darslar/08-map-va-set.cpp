// 8-DARS. map va set
//
// map — kalit bo'yicha qiymat (lug'at), set — takrorlanmas elementlar. Ikkalasi ham saralangan turadi.

#include <iostream>
#include <map>
#include <set>
#include <sstream>
#include <string>

int main() {
    std::map<std::string, int> narx = {{"non", 4000}, {"sut", 12000}};
    narx["choy"] = 25000;                                 // qo'shish yoki o'zgartirish
    for (const auto& [nom, qiymat] : narx) {
        std::cout << nom << "=" << qiymat << " ";
    }
    std::cout << "\n";                                    // => choy=25000 non=4000 sut=12000

    // DIQQAT: narx["yoq"] kalitni jimgina yaratib qo'yadi. Borligini shunday tekshiring:
    std::cout << std::boolalpha << narx.contains("yoq") << "\n";  // => false
    if (auto it = narx.find("sut"); it != narx.end()) {
        std::cout << it->second << "\n";                  // => 12000
    }
    narx.erase("non");
    std::cout << narx.size() << "\n";                     // => 2

    // So'zlarni sanash: bu yerda [] ning yangi kalitni 0 bilan yaratishi juda qulay
    std::istringstream matn("olma nok olma anor olma");
    std::map<std::string, int> soni;
    for (std::string soz; matn >> soz;) soni[soz]++;
    std::cout << soni["olma"] << " " << soni["nok"] << "\n";      // => 3 1

    std::set<int> s = {3, 1, 2, 3, 1};
    for (int x : s) std::cout << x << " ";
    std::cout << "\n";                                    // => 1 2 3
    std::cout << s.insert(2).second << "\n";              // => false

    // Tartib kerak bo'lmasa, unordered_map va unordered_set odatda tezroq ishlaydi.
}
