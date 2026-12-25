// 6-DARS. Satrlar va matn oqimlari

#include <algorithm>
#include <cctype>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>

int main() {
    std::string ism = "Dilshod";
    std::cout << ism.size() << " " << ism[0] << " " << ism.back() << "\n";   // => 7 D d
    std::cout << ism + " aka" << "\n";                     // => Dilshod aka
    std::cout << ism.substr(3, 4) << "\n";                 // => shod

    // Qidirish: topilmasa npos qaytadi
    std::string gap = "Men C++ o'rganyapman";
    if (gap.find("C++") != std::string::npos) {
        std::cout << "Topildi: " << gap.find("C++") << "\n";  // => Topildi: 4
    }
    gap.replace(0, 3, "Biz");
    std::cout << gap << "\n";                              // => Biz C++ o'rganyapman

    // Son <-> matn
    std::cout << std::stoi("42") + 8 << "\n";              // => 50
    std::cout << std::to_string(42) + "!" << "\n";         // => 42!

    // Har bir belgi ustida amal
    std::string katta = ism;
    std::transform(katta.begin(), katta.end(), katta.begin(),
                   [](unsigned char c) { return static_cast<char>(std::toupper(c)); });
    std::cout << katta << "\n";                            // => DILSHOD

    // Klaviaturadan o'qish: std::cin >> x (bitta so'z), std::getline(std::cin, x) (butun qator).
    // istringstream matnni xuddi klaviaturadan kelgandek o'qiydi, sinash uchun qulay:
    std::istringstream kirish("Olma 3 12000.5");
    std::string nom;
    int soni = 0;
    double narx = 0;
    kirish >> nom >> soni >> narx;
    std::cout << nom << ": " << std::fixed << std::setprecision(2) << soni * narx << "\n";  // => Olma: 36001.50

    // O'qish muvaffaqiyatli bo'ldimi? Doim tekshiring:
    std::istringstream notogri("abc");
    int son = 0;
    if (!(notogri >> son)) std::cout << "Bu son emas\n";   // => Bu son emas
}
