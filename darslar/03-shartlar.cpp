// 3-DARS. Shartlar

#include <iostream>
#include <string>

int main() {
    int ball = 78;

    if (ball >= 86) {
        std::cout << "A'lo\n";
    } else if (ball >= 71) {
        std::cout << "Yaxshi\n";                       // => Yaxshi
    } else {
        std::cout << "Yana harakat qiling\n";
    }

    // Eng mashhur xato: = qiymat beradi, == solishtiradi.
    // if (ball = 5) — doim to'g'ri bo'lib qoladi! Kompilyator -Wall bilan ogohlantiradi.

    // Mantiqiy: && (va), || (yoki), ! (emas)
    bool chipta = true;
    int yosh = 16;
    std::cout << std::boolalpha;
    std::cout << (yosh >= 18 && chipta) << "\n";       // => false
    std::cout << (yosh >= 18 || chipta) << "\n";       // => true

    // Qisqa shart
    std::string natija = ball >= 56 ? "O'tdi" : "O'tmadi";
    std::cout << natija << "\n";                       // => O'tdi

    // switch — bitta butun qiymatning variantlari. break'ni unutmang!
    int kun = 6;
    switch (kun) {
        case 6:
        case 7:
            std::cout << "Dam olish kuni\n";           // => Dam olish kuni
            break;
        default:
            std::cout << "Ish kuni\n";
    }

    // Kasr sonlar aniq saqlanmaydi, ularni == bilan solishtirmang
    std::cout << (0.1 + 0.2 == 0.3) << "\n";           // => false
}
