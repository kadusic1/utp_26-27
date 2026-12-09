#include <iostream>

using namespace std;

const int BROJ_STAVKI = 5;

int unesiKolicinu() {
    int kolicina;
    do {
        cout << "Kolicina (1-100): ";
        cin >> kolicina;
    } while (kolicina < 1 || kolicina > 100);
    return kolicina;
}

float unesiCijenu() {
    float cijena;
    do {
        cout << "Cijena (> 0): ";
        cin >> cijena;
    } while (cijena <= 0);
    return cijena;
}

float ukupno(int kolicina, float cijena) {
    return kolicina * cijena;
}

void ispisiStavku(int redniBroj, int kolicina, float cijena) {
    cout << redniBroj << ". " << kolicina << " x " << cijena
         << " KM = " << ukupno(kolicina, cijena) << " KM\n";
}

// main kao recept: samo poziva funkcije, nema cin
int main() {
    float racun = 0;
    float najskuplja = 0;
    int najskupljaRedniBroj = 0;

    for (int i = 1; i <= BROJ_STAVKI; i++) {
        cout << "--- Stavka " << i << " ---\n";
        int kolicina = unesiKolicinu();
        float cijena = unesiCijenu();
        ispisiStavku(i, kolicina, cijena);

        float iznos = ukupno(kolicina, cijena);
        racun += iznos;
        if (iznos > najskuplja) {
            najskuplja = iznos;
            najskupljaRedniBroj = i;
        }
    }

    cout << "Ukupno: " << racun << " KM\n";
    cout << "Najskuplja stavka: " << najskupljaRedniBroj << ". (" << najskuplja << " KM)\n";
    return 0;
}
