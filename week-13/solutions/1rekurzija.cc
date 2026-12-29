#include <iostream>

using namespace std;

// 1. najmanji problem: jednocifren broj, zbir je sam taj broj
// 2. smanjenje: n / 10 odbacuje posljednju cifru
// 3. fali: posljednja cifra, n % 10
int zbirCifara(int n) {
    if (n < 10) return n;
    return zbirCifara(n / 10) + n % 10;

    // Da li je 152 < 10 ? (linija 9 koda)
    // Linija 10: zbirCifara(15) + 2

    // Da li je 15 < 10 ? (linija 9 koda)
    // Linija 10: zbirCifara(1) + 5

    // Da li je 1 < 10? (linija 9 koda) JEST je manje od 10 BAZNI SLUCAJ
    // 1 + 5 + 2 = 8
}

int main() {
    // zbirCifara(507)
    // = zbirCifara(50) + 7
    // = (zbirCifara(5) + 0) + 7
    // = (5 + 0) + 7              <- baza, na steku su 3 poziva (i main)
    // = 12
    cout << "--- Zadatak 1: zbir cifara ---\n";
    cout << "507: " << zbirCifara(507) << "\n"; // 12
    cout << "7: " << zbirCifara(7) << "\n";   // 7
    cout << "0: " << zbirCifara(0) << "\n";   // 0
    return 0;
}
