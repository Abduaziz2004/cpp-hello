// Darsni ishga tushirib, "// =>" izohlarini haqiqiy natija bilan solishtiradi.
// Foydalanish: dars_tekshir <manba.cpp> <dastur>
#include <cstdio>
#include <fstream>
#include <iostream>
#include <memory>
#include <string>
#include <vector>

#ifdef _WIN32
#define popen _popen
#define pclose _pclose
#endif

static std::string tozala(std::string s) {
    while (!s.empty() && (s.back() == ' ' || s.back() == '\r')) s.pop_back();
    return s;
}

int main(int argc, char** argv) {
    if (argc != 3) return 2;

    std::vector<std::string> kutilgan;
    std::ifstream manba(argv[1]);
    const std::string belgi = "// => ";
    for (std::string qator; std::getline(manba, qator);) {
        if (auto joy = qator.rfind(belgi); joy != std::string::npos) kutilgan.push_back(tozala(qator.substr(joy + belgi.size())));
    }

    std::string buyruq = std::string("\"") + argv[2] + "\"";
#ifdef _WIN32
    buyruq = "\"" + buyruq + "\"";  // cmd.exe tashqi qo'shtirnoqni olib tashlaydi
#endif
    FILE* quvur = popen(buyruq.c_str(), "r");
    if (!quvur) return 2;
    std::string matn;
    for (int c; (c = std::fgetc(quvur)) != EOF;) matn += static_cast<char>(c);
    const int kod = pclose(quvur);

    std::vector<std::string> chiqdi;
    std::string qator;
    for (char c : matn) {
        if (c == '\n') {
            chiqdi.push_back(tozala(qator));
            qator.clear();
        } else {
            qator += c;
        }
    }
    if (!qator.empty()) chiqdi.push_back(tozala(qator));

    for (std::size_t i = 0; i < kutilgan.size() || i < chiqdi.size(); i++) {
        const std::string a = i < kutilgan.size() ? kutilgan[i] : "(izoh yo'q)";
        const std::string b = i < chiqdi.size() ? chiqdi[i] : "(chiqmadi)";
        if (a != b) {
            std::cout << i + 1 << "-natija mos emas\n  izohda: " << a << "\n  chiqdi: " << b << "\n";
            return 1;
        }
    }
    if (kutilgan.empty() || kod != 0) {
        std::cout << "Dastur kodi: " << kod << ", izohlar: " << kutilgan.size() << "\n";
        return 1;
    }
    return 0;
}
