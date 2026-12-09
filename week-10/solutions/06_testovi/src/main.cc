#include <iostream>

#include "brojevi.h"

using namespace std;

// int, pa moze == (nema tolerancije kao kod float)
void poredjenje(bool& proslo, int rezultat, int ocekivanaVrijednost) {
    if (rezultat != ocekivanaVrijednost) {
        cout << "  ocekivano " << ocekivanaVrijednost << ", dobijeno " << rezultat << "\n";
        proslo = false;
    }
}

bool testProst() {
    bool proslo = true;
    poredjenje(proslo, prost(7), true);   // normalni slucaj
    poredjenje(proslo, prost(9), false);  // normalni slucaj (kvadrat prostog)
    poredjenje(proslo, prost(97), true);  // normalni slucaj
    poredjenje(proslo, prost(0), false);  // granicni slucaj
    poredjenje(proslo, prost(1), false);  // granicni slucaj
    poredjenje(proslo, prost(2), true);   // granicni slucaj (najmanji prost)
    poredjenje(proslo, prost(-7), false); // neispravan ulaz
    return proslo;
}

bool testNzd() {
    bool proslo = true;
    poredjenje(proslo, nzd(12, 18), 6);  // normalni slucaj
    poredjenje(proslo, nzd(18, 12), 6);  // normalni slucaj (obrnut redoslijed)
    poredjenje(proslo, nzd(7, 7), 7);    // granicni slucaj
    poredjenje(proslo, nzd(1, 9), 1);    // granicni slucaj
    poredjenje(proslo, nzd(0, 5), -1);   // granicni slucaj
    poredjenje(proslo, nzd(-4, 6), -1);  // neispravan ulaz
    return proslo;
}

int main() {
    cout << "======TEST SLUCAJEVI======\n";
    cout << "prost: " << (testProst() ? "Prolazi" : "Pada") << "\n";
    cout << "nzd: " << (testNzd() ? "Prolazi" : "Pada") << "\n";
    return 0;
}
