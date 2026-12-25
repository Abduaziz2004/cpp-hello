#include "daftar.hpp"

#include <algorithm>
#include <cctype>
#include <fstream>
#include <stdexcept>

namespace {
std::string kichik(std::string s) {
    std::transform(s.begin(), s.end(), s.begin(), [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
    return s;
}
}  // namespace

std::string raqamniTozala(const std::string& matn) {
    std::string raqam;
    for (char c : matn) {
        if (c >= '0' && c <= '9') raqam += c;
        else if (std::string(" -+()").find(c) == std::string::npos) throw std::invalid_argument("Raqamda ortiqcha belgi bor");
    }
    if (raqam.size() == 9) raqam = "998" + raqam;
    if (raqam.size() != 12 || !raqam.starts_with("998")) throw std::invalid_argument("Raqam noto'g'ri. Masalan: 90 123 45 67");
    return "+" + raqam;
}

Daftar::Daftar(std::filesystem::path fayl) : fayl_(std::move(fayl)) {
    std::ifstream kirish(fayl_);
    for (std::string qator; std::getline(kirish, qator);) {
        // Har qator: ism<TAB>raqam. Buzuq qatorni tashlab ketamiz.
        if (auto tab = qator.find('\t'); tab != std::string::npos && tab > 0) {
            yozuvlar_[qator.substr(0, tab)] = qator.substr(tab + 1);
        }
    }
}

void Daftar::qosh(const std::string& ism, const std::string& raqam) {
    if (ism.empty() || ism.find_first_of("\t\r\n") != std::string::npos) throw std::invalid_argument("Ism noto'g'ri");
    yozuvlar_[ism] = raqamniTozala(raqam);
    saqla();
}

bool Daftar::ochir(const std::string& ism) {
    if (yozuvlar_.erase(ism) == 0) return false;
    saqla();
    return true;
}

std::optional<std::string> Daftar::top(const std::string& ism) const {
    auto it = yozuvlar_.find(ism);
    return it == yozuvlar_.end() ? std::nullopt : std::optional(it->second);
}

std::vector<std::pair<std::string, std::string>> Daftar::qidir(const std::string& bolak) const {
    std::vector<std::pair<std::string, std::string>> natija;
    for (const auto& [ism, raqam] : yozuvlar_) {
        if (kichik(ism).find(kichik(bolak)) != std::string::npos) natija.emplace_back(ism, raqam);
    }
    return natija;
}

void Daftar::saqla() const {
    // Avval yangi faylga yozib, keyin almashtiramiz: yarim yo'lda uzilsa ham eski daftar buzilmaydi
    auto yangi = fayl_;
    yangi += ".tmp";
    {
        std::ofstream chiqish(yangi);
        for (const auto& [ism, raqam] : yozuvlar_) chiqish << ism << '\t' << raqam << '\n';
        chiqish.flush();
        if (!chiqish) throw std::runtime_error("Faylga yozib bo'lmadi");
    }
    std::filesystem::rename(yangi, fayl_);
}
