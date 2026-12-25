// 4-DARS. Sikllar

#include <iostream>

int main() {
    // for: boshlanish; shart; qadam
    for (int i = 1; i <= 5; i++) {
        std::cout << i << " ";
    }
    std::cout << "\n";                                // => 1 2 3 4 5

    // while — shart to'g'ri ekan, davom etadi
    int n = 1234, yigindi = 0;
    while (n > 0) {
        yigindi += n % 10;                            // oxirgi raqam
        n /= 10;                                      // oxirgi raqamni olib tashlash
    }
    std::cout << yigindi << "\n";                     // => 10

    // do...while — kamida bir marta bajariladi
    int urinish = 0;
    do {
        urinish++;
    } while (urinish < 0);
    std::cout << urinish << "\n";                     // => 1

    // continue — shu aylanishni tashlaydi, break — siklni to'xtatadi
    for (int i = 1; i <= 100; i++) {
        if (i % 2 == 0) continue;
        if (i > 9) break;
        std::cout << i << " ";
    }
    std::cout << "\n";                                // => 1 3 5 7 9

    // Ichma-ich sikl: uchburchak
    for (int qator = 1; qator <= 3; qator++) {
        for (int i = 0; i < qator; i++) std::cout << "*";
        std::cout << "|";
    }
    std::cout << "\n";                                // => *|**|***|

    // Cheksiz siklga tushib qolsangiz: Ctrl+C
}
