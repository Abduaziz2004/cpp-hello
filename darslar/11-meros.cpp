// 11-DARS. Meros va polimorfizm

#include <iomanip>
#include <iostream>
#include <memory>
#include <numbers>
#include <string>
#include <vector>

// Mavhum klass: "= 0" — bu metodni avlodlar yozishi shart
class Shakl {
public:
    virtual ~Shakl() = default;                           // merosda virtual destruktor SHART
    virtual double yuza() const = 0;
    virtual std::string nomi() const = 0;
};

class Tortburchak : public Shakl {
public:
    Tortburchak(double eni, double boyi) : eni_(eni), boyi_(boyi) {}
    double yuza() const override { return eni_ * boyi_; } // override: nomda adashsangiz kompilyator aytadi
    std::string nomi() const override { return "To'rtburchak"; }

private:
    double eni_, boyi_;
};

class Doira : public Shakl {
public:
    explicit Doira(double radius) : radius_(radius) {}
    double yuza() const override { return std::numbers::pi * radius_ * radius_; }
    std::string nomi() const override { return "Doira"; }

private:
    double radius_;
};

int main() {
    // Har xil shakllar bitta ro'yxatda. Obyektning o'zini emas, ko'rsatkichini saqlaymiz:
    // aks holda avlodning o'ziga xos qismi "kesilib" qoladi.
    std::vector<std::unique_ptr<Shakl>> shakllar;
    shakllar.push_back(std::make_unique<Tortburchak>(2, 3));
    shakllar.push_back(std::make_unique<Doira>(1));

    std::cout << std::fixed << std::setprecision(2);
    double jami = 0;
    for (const auto& s : shakllar) {
        std::cout << s->nomi() << "=" << s->yuza() << " ";
        jami += s->yuza();                                // qaysi yuza() ekanini dastur o'zi tanlaydi
    }
    std::cout << "\n";                                    // => To'rtburchak=6.00 Doira=3.14
    std::cout << jami << "\n";                            // => 9.14
}
