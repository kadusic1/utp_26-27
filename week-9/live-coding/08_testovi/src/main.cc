#include <iostream>
#include <cmath>

#include "ref.h"


// Ne == za float: 2.5*2*3.14 nije tacno 15.7 u memoriji, zato tolerancija
void poredjenje(bool& proslo, float rezultat, float ocekivanaVrijednost) {
    float tolerancija = 0.01;
    if (std::fabs(rezultat - ocekivanaVrijednost) > tolerancija)  {
        proslo = false;
    }
}


bool testObimKrugaPutaDva() {
    // 1. Ispravni slucajevi
    float rezultat;
    
    float ocekivanaVrijednost;
    float poluprecnik = 1;

    bool proslo = true;

    rezultat = obimKrugaPutaDva(poluprecnik);
    ocekivanaVrijednost = 6.28 * 2;

    poredjenje(proslo, rezultat, ocekivanaVrijednost);

    // Granicni slucaj
    ocekivanaVrijednost = 0;
    poluprecnik = 0;
    rezultat = obimKrugaPutaDva(poluprecnik);

    poredjenje(proslo, rezultat, ocekivanaVrijednost);

    return proslo;
}

bool testObimKruga() {
    bool proslo = true;
    poredjenje(proslo, obimKruga(1.0), 6.28);   // normalni slucaj
    poredjenje(proslo, obimKruga(2.5), 15.7);   // normalni slucaj
    poredjenje(proslo, obimKruga(0), 0);        // granicni slucaj
    poredjenje(proslo, obimKruga(-1), -1);      // neispravan ulaz
    return proslo;
}

int main(void) {
    float poluprecnik = 15;
    ispis(poluprecnik);
    float rezultat = obimKrugaPutaDva(poluprecnik);
    ispis(poluprecnik);
    ispis(rezultat);

    std::cout << "======TEST SLUCAJEVI======\n";
    bool rezultatTestCase = testObimKrugaPutaDva();
    if(rezultatTestCase) {
        std::cout << "Prolazi\n";
    } else {
        std::cout << "Pada\n";
    }

    std::cout << "obimKruga: " << (testObimKruga() ? "Prolazi" : "Pada") << "\n";
}
