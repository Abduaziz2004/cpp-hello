// 13-DARS. Xatolar, optional va fayllar

#include <filesystem>
#include <fstream>
#include <iostream>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

double bolish(double a, double b) {
    if (b == 0) throw std::runtime_error("Nolga bo'lib bo'lmaydi");
    return a / b;
}

// "Topilmadi" xato emas, oddiy holat. Buning uchun optional qulay: qiymat bor yoki yo'q.
std::optional<int> birinchiManfiy(const std::vector<int>& v) {
    for (int x : v) {
        if (x < 0) return x;
    }
    return std::nullopt;
}

int main() {
    try {
        std::cout << bolish(10, 4) << "\n";               // => 2.5
        std::cout << bolish(1, 0) << "\n";
    } catch (const std::exception& xato) {                // hamma standart xatolarning "otasi"
        std::cout << "Xato: " << xato.what() << "\n";     // => Xato: Nolga bo'lib bo'lmaydi
    }

    std::cout << birinchiManfiy({3, -7, 2}).value() << "\n";       // => -7
    std::cout << birinchiManfiy({1, 2}).value_or(0) << "\n";       // => 0

    // Fayl. Vaqtinchalik papkada sinaymiz.
    const auto yol = std::filesystem::temp_directory_path() / "cpp-dars-13.txt";
    {
        std::ofstream chiqish(yol);                       // yozish uchun ochish
        chiqish << "birinchi\nikkinchi\n";
    }                                                     // shu yerda fayl o'zi yopiladi (RAII)
    {
        std::ifstream kirish(yol);
        if (!kirish) {                                    // ochilganini doim tekshiring
            std::cout << "Fayl ochilmadi\n";
            return 1;
        }
        int raqam = 1;
        for (std::string qator; std::getline(kirish, qator); raqam++) {
            std::cout << raqam << "." << qator << " ";
        }
        std::cout << "\n";                                // => 1.birinchi 2.ikkinchi
    }
    std::filesystem::remove(yol);
    std::cout << std::boolalpha << std::filesystem::exists(yol) << "\n";  // => false
}
