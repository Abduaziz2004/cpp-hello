// 9-DARS. Ko'rsatkichlar va xotira
//
// Ko'rsatkich (pointer) — boshqa o'zgaruvchining manzili. &x — manzilni olish, *p — manzildagi qiymat.

#include <iostream>
#include <memory>
#include <string>

struct Fayl {
    std::string nomi;
    explicit Fayl(std::string n) : nomi(std::move(n)) { std::cout << nomi << " ochildi\n"; }
    ~Fayl() { std::cout << nomi << " yopildi\n"; }        // destruktor: obyekt yo'qolganda ishlaydi
};

int main() {
    int x = 5;
    int* p = &x;
    *p = 10;                                              // x ning o'zi o'zgaradi
    std::cout << x << "\n";                               // => 10

    int* bosh = nullptr;                                  // hech qayerni ko'rsatmaydi
    std::cout << (bosh == nullptr ? "bo'sh\n" : "bor\n"); // => bo'sh
    // nullptr ichini o'qish (*bosh) dasturni qulatadi. Avval tekshiring!

    // RAII: resurs obyekt bilan birga tug'iladi va { } tugaganda o'zi yopiladi.
    {
        Fayl f("a.txt");                                  // => a.txt ochildi
        std::cout << "ishlayapmiz\n";                     // => ishlayapmiz
    }                                                     // => a.txt yopildi

    // Dinamik xotira. new/delete'ni qo'lda yozmang: delete unutilsa xotira oqadi.
    // unique_ptr — yagona egasi bor, o'zi tozalaydi.
    auto yagona = std::make_unique<Fayl>("b.txt");        // => b.txt ochildi
    auto yangiEga = std::move(yagona);                    // egalik ko'chdi
    std::cout << (yagona ? "bor\n" : "bo'shab qoldi\n");  // => bo'shab qoldi
    std::cout << yangiEga->nomi << "\n";                  // => b.txt
    yangiEga.reset();                                     // => b.txt yopildi

    // shared_ptr — bir nechta ega. Oxirgisi ketganda tozalanadi.
    auto a = std::make_shared<int>(7);
    auto b = a;
    std::cout << a.use_count() << " " << *b << "\n";      // => 2 7
}
