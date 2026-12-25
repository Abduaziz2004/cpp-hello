// 1-DARS. Birinchi dastur
//
// C++ kodi avval kompilyatsiya qilinadi (mashina tiliga o'giriladi), keyin ishga tushadi:
//   g++ -std=c++20 darslar/01-salom.cpp -o dars
//   ./dars            (Windows'da: dars.exe)
//
// Hamma darslarda o'ngdagi "=>" izohi shu qator ekranga nima chiqarishini ko'rsatadi.
// Avval o'zingiz taxmin qiling, keyin ishga tushirib solishtiring.

#include <iostream>  // ekranga chiqarish uchun kutubxona

// Dastur doim main() dan boshlanadi
int main() {
    std::cout << "Salom, dunyo!\n";                 // => Salom, dunyo!
    std::cout << "Bir " << "ikki " << 3 << "\n";    // => Bir ikki 3

    // std:: — standart kutubxona "familiyasi". Kichik dasturda "using namespace std;" yozib,
    // uni tushirib qoldirish mumkin. Katta loyihada nomlar to'qnashmasligi uchun std:: yoziladi.

    // Har buyruq nuqta-vergul (;) bilan tugaydi. Unutsangiz, kompilyator ko'pincha
    // keyingi qatorni ko'rsatadi: xatoni undan bir qator yuqoridan ham qidiring.

    return 0;  // 0 — "hammasi joyida". main() da yozmasa ham bo'ladi.
}
