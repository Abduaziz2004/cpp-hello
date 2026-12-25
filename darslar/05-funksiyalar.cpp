// 5-DARS. Funksiyalar

#include <iostream>
#include <string>

// qaytish_turi nomi(parametrlar)
int kvadrat(int x) {
    return x * x;
}

// void — hech narsa qaytarmaydi. Odatiy qiymatli parametr oxirida turadi.
void salom(const std::string& ism, const std::string& soz = "Salom") {
    std::cout << soz << ", " << ism << "!\n";
}

// Oddiy parametr — nusxa. & bilan esa asl o'zgaruvchining o'zi beriladi.
int nusxaniOshir(int x) {
    x++;       // faqat nusxa o'zgaradi
    return x;
}
void asliniOshir(int& x) { x++; }

// Bir xil nom, har xil parametr: kompilyator mosini tanlaydi
int kattasi(int a, int b) { return a > b ? a : b; }
double kattasi(double a, double b) { return a > b ? a : b; }

// Rekursiya: funksiya o'zini chaqiradi, to'xtash sharti shart
long long faktorial(int n) {
    return n <= 1 ? 1 : n * faktorial(n - 1);
}

int main() {
    std::cout << kvadrat(7) << "\n";                       // => 49
    salom("Malika");                                       // => Salom, Malika!
    salom("Malika", "Xayr");                               // => Xayr, Malika!

    int son = 10;
    std::cout << nusxaniOshir(son) << " " << son << "\n";   // => 11 10
    asliniOshir(son);
    std::cout << son << "\n";                              // => 11

    std::cout << kattasi(3, 8) << " " << kattasi(2.5, 1.5) << "\n";  // => 8 2.5
    std::cout << faktorial(20) << "\n";                    // => 2432902008176640000

    // QOIDA: katta narsani (matn, vektor) const& bilan bering:
    // nusxa olinmaydi (tez) va funksiya uni o'zgartira olmaydi (xavfsiz).
}
