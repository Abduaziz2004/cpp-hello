# C++ asoslari

[![CI](https://github.com/Abduaziz2004/cpp-hello/actions/workflows/ci.yml/badge.svg)](https://github.com/Abduaziz2004/cpp-hello/actions/workflows/ci.yml)

C++ ni noldan o'zbek tilida o'rganish: 13 ta izohli dars, avtomatik tekshiriladigan 4 ta mashq to'plami va yakuniy loyiha.

Har darsda natija kodning yonida yozilgan:

```cpp
std::cout << 7 / 2 << " " << 7 % 2 << " " << 7 / 2.0 << "\n";   // => 3 1 3.5
```

Bu izohlar haqiqiy natija bilan avtomatik solishtiriladi (GCC, Clang va MSVC), shuning uchun ularga ishonsa bo'ladi.

## Boshlash

Linux (Ubuntu): `sudo apt install g++ cmake` · macOS: `xcode-select --install` va `brew install cmake` · Windows: [Visual Studio](https://visualstudio.microsoft.com/) («Desktop development with C++»).

```bash
git clone https://github.com/Abduaziz2004/cpp-hello.git
cd cpp-hello
g++ -std=c++20 darslar/01-salom.cpp -o dars && ./dars
```

## Darslar

| # | Mavzu | Nima o'rganiladi |
|---|---|---|
| 1 | [Birinchi dastur](darslar/01-salom.cpp) | kompilyatsiya, main, cout |
| 2 | [O'zgaruvchilar](darslar/02-ozgaruvchilar.cpp) | turlar, bo'lish, const, auto |
| 3 | [Shartlar](darslar/03-shartlar.cpp) | if, switch, mantiqiy amallar |
| 4 | [Sikllar](darslar/04-sikllar.cpp) | for, while, break, continue |
| 5 | [Funksiyalar](darslar/05-funksiyalar.cpp) | nusxa va havola, rekursiya |
| 6 | [Satrlar](darslar/06-satrlar.cpp) | string, oqimlar, kiritish |
| 7 | [Vektor](darslar/07-vektor.cpp) | vector, algoritmlar |
| 8 | [map va set](darslar/08-map-va-set.cpp) | lug'at, takrorsiz to'plam |
| 9 | [Xotira](darslar/09-xotira.cpp) | ko'rsatkich, RAII, unique_ptr |
| 10 | [Klasslar](darslar/10-klasslar.cpp) | konstruktor, private, operatorlar |
| 11 | [Meros](darslar/11-meros.cpp) | virtual, polimorfizm |
| 12 | [Shablon va lambda](darslar/12-shablon-va-lambda.cpp) | template, ranges |
| 13 | [Xatolar va fayllar](darslar/13-xatolar-va-fayllar.cpp) | exception, optional, fstream |

## Mashqlar

`mashqlar/` dagi `throw Yozilmagan{};` qatorlarini o'z kodingiz bilan almashtiring va tekshiring:

```bash
cmake -S . -B build
cmake --build build --target mashq
./build/mashq              # Visual Studio bilan: build\Debug\mashq.exe
```

```
  [OK]   juftmi(4), juftmi(-3)
  [XATO] engKatta
  [ - ]  tubmi: kichik sonlar: hali yozilmagan
```

Avval o'zingiz urinib ko'ring, keyin `yechimlar/` bilan solishtiring.

## Yakuniy loyiha

[`loyiha/`](loyiha) — terminalda ishlaydigan telefon daftari: qo'shish, qidirish, o'chirish, faylda saqlash. Mantiq (`daftar.cpp`) ekrandan (`main.cpp`) ajratilgan va alohida testlanadi.

```bash
cmake --build build --target daftar
./build/daftar
```

## Hammasini tekshirish

```bash
cmake --build build
ctest --test-dir build --output-on-failure   # Visual Studio bilan: -C Debug qo'shing
```

[main.cpp](main.cpp) — shu repo boshlangan birinchi dasturim.
