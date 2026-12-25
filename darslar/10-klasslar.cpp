// 10-DARS. Struktura va klasslar

#include <iostream>
#include <stdexcept>
#include <string>
#include <utility>

// struct — ma'lumotlarni birga saqlash. Hammasi ochiq (public).
struct Nuqta {
    int x = 0;
    int y = 0;
    bool operator==(const Nuqta&) const = default;        // C++20: == ni o'zi yasaydi
};

// class — qoidalari bor ma'lumot. Ichi yopiq (private), faqat metodlar orqali o'zgaradi.
class Hisob {
public:
    explicit Hisob(std::string egasi) : egasi_(std::move(egasi)) {}   // konstruktor

    void toldir(long long summa) {
        if (summa <= 0) throw std::invalid_argument("Summa musbat bo'lsin");
        qoldiq_ += summa;
    }

    bool yech(long long summa) {
        if (summa <= 0 || summa > qoldiq_) return false;
        qoldiq_ -= summa;
        return true;
    }

    // Oxiridagi const: bu metod obyektni o'zgartirmaydi
    long long qoldiq() const { return qoldiq_; }
    const std::string& egasi() const { return egasi_; }

private:
    std::string egasi_;
    long long qoldiq_ = 0;
};

// Obyektni cout bilan chiqarish imkoni
std::ostream& operator<<(std::ostream& out, const Hisob& h) {
    return out << h.egasi() << ": " << h.qoldiq();
}

int main() {
    Nuqta a{2, 3};
    Nuqta b = a;                                          // nusxa: b o'zgarsa, a o'zgarmaydi
    b.x = 10;
    std::cout << a.x << " " << b.x << "\n";               // => 2 10
    std::cout << std::boolalpha << (a == Nuqta{2, 3}) << "\n";  // => true

    Hisob h("Nodira");
    h.toldir(1000);
    std::cout << h.yech(300) << " " << h.yech(5000) << "\n";    // => true false
    std::cout << h << "\n";                               // => Nodira: 700
    // h.qoldiq_ = 1000000;   // kompilyatsiya bo'lmaydi: private

    try {
        h.toldir(-5);
    } catch (const std::invalid_argument& xato) {
        std::cout << xato.what() << "\n";                 // => Summa musbat bo'lsin
    }
}
