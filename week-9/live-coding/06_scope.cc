#include <iostream>

// Globalna varijabla
const float PI = 3.14;

float obimKruga(float r) {
    float obim = 2*r*PI;
    static int brojPoziva2 = 0;
    int brojPoziva = 0;
    brojPoziva++;
    brojPoziva2++;
    std::cout << "Broj poziva: " << brojPoziva << "\n";
    std::cout << "Broj poziva 2: " << brojPoziva2 << "\n";
    std::cout << obim << "\n";
    return obim;
}

// LOSE: globalna (ne const) varijabla koju mijenjaju dvije funkcije
float zbir = 0;

void dodajKrug(float r) {
    zbir += obimKruga(r);
}

void ispisiZbir() {
    zbir += 10; // neko je "usput" promijenio zbir
    std::cout << "Zbir: " << zbir << "\n";
}

// BOLJE: funkcija vrati vrijednost, nista globalno
float zbirObima(float r1, float r2) {
    return obimKruga(r1) + obimKruga(r2);
}

int main(void) {
    obimKruga(5);
    obimKruga(3);
    obimKruga(1); // brojPoziva: 1,1,1  brojPoziva2: 1,2,3

    // std::cout << obim; // GRESKA: obim je lokalna u obimKruga

    dodajKrug(1);
    ispisiZbir(); // pogresan rezultat
    float z = zbirObima(1, 2);
    std::cout << "Zbir: " << z << "\n";

    // Shadowing: lokalni PI sakrije globalni
    float PI = 3;
    std::cout << "Lokalni PI: " << PI << ", globalni: " << ::PI << "\n";
}