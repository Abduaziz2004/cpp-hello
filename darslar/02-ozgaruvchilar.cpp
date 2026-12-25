// 2-DARS. O'zgaruvchilar va turlar
//
// C++ da har o'zgaruvchining turi bor va u keyin o'zgarmaydi.

#include <iostream>
#include <string>

int main() {
    int yosh = 20;              // butun son
    double boy = 1.75;          // kasr son
    char baho = 'A';            // bitta belgi, bittalik qo'shtirnoqda
    bool talaba = true;         // true yoki false
    std::string ism = "Aziz";   // matn

    std::cout << ism << " " << yosh << " " << boy << " " << baho << "\n";  // => Aziz 20 1.75 A
    std::cout << talaba << "\n";                      // => 1
    std::cout << std::boolalpha << talaba << "\n";    // => true

    // DIQQAT: butun sonni butunga bo'lsak, kasr qismi tashlab yuboriladi!
    std::cout << 7 / 2 << " " << 7 % 2 << " " << 7 / 2.0 << "\n";          // => 3 1 3.5

    // Turni o'zgartirish
    int jami = 7, soni = 2;
    std::cout << static_cast<double>(jami) / soni << "\n";                 // => 3.5
    std::cout << static_cast<int>(3.99) << "\n";      // => 3

    // const — o'zgarmas qiymat. auto — turini kompilyator o'zi aniqlaydi.
    const double PI = 3.14159;
    auto yuza = PI * 2 * 2;                           // double
    std::cout << yuza << "\n";                        // => 12.5664

    // int taxminan 2 milliardgacha sig'adi. Kattaroq son uchun long long.
    long long aholi = 8'000'000'000;                  // ' o'qishni osonlashtiradi
    std::cout << aholi << "\n";                       // => 8000000000

    // Boshlang'ich qiymat bermay turib o'qimang: ichida tasodifiy axlat bo'ladi.
    // "int x;" o'rniga doim "int x = 0;" yozing.
}
