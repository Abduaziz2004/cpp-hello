#pragma once
#include <filesystem>
#include <map>
#include <optional>
#include <string>
#include <utility>
#include <vector>

/// Telefon daftari. Ekran va klaviatura haqida hech narsa bilmaydi, shuning uchun alohida testlanadi.
class Daftar {
public:
    /// Fayl bo'lsa o'qiydi, bo'lmasa bo'sh daftar.
    explicit Daftar(std::filesystem::path fayl);

    /// Qo'shish yoki yangilash. Ism bo'sh yoki raqam noto'g'ri bo'lsa std::invalid_argument.
    void qosh(const std::string& ism, const std::string& raqam);
    bool ochir(const std::string& ism);
    std::optional<std::string> top(const std::string& ism) const;

    /// Ismida shu bo'lak borlar, katta-kichik harf farq qilmaydi. Bo'sh matn — hammasi.
    std::vector<std::pair<std::string, std::string>> qidir(const std::string& bolak) const;
    std::size_t soni() const { return yozuvlar_.size(); }

private:
    void saqla() const;

    std::filesystem::path fayl_;
    std::map<std::string, std::string> yozuvlar_;  // ism -> raqam, alifbo tartibida
};

/// "90 123-45-67" -> "+998901234567"
std::string raqamniTozala(const std::string& matn);
