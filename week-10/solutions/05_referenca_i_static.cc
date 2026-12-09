#include <iostream>

using namespace std;

// Jedan return, a trebaju dvije vrijednosti -> reference
void podijeli(int a, int b, int& kolicnik, int& ostatak) {
    kolicnik = a / b;
    ostatak = a % b;
}

void zamijeni(int& a, int& b) {
    int pom = a;
    a = b;
    b = pom;
}

// Tri poredjenja su dovoljna za tri broja
void sortiraj(int& a, int& b, int& c) {
    if (a > b) zamijeni(a, b);
    if (b > c) zamijeni(b, c); // sad je najveci u c
    if (a > b) zamijeni(a, b);
}

int sljedeciBrojNarudzbe() {
    static int broj = 0; // inicijalizuje se SAMO pri prvom pozivu
    broj++;
    return broj;
}

int main() {
    int k, o;
    podijeli(17, 5, k, o);
    cout << "17 / 5 = " << k << ", ostatak " << o << "\n";

    int x = 9, y = 2, z = 5;
    sortiraj(x, y, z);
    cout << "Sortirano: " << x << " " << y << " " << z << "\n";

    cout << "Narudzba " << sljedeciBrojNarudzbe() << "\n"; // 1
    cout << "Narudzba " << sljedeciBrojNarudzbe() << "\n"; // 2
    cout << "Narudzba " << sljedeciBrojNarudzbe() << "\n"; // 3
    return 0;
}
