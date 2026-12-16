#include <iostream>

using namespace std;

int main() {
    // Bez niza: 5 varijabli, a sta za 100 studenata?
    int o1 = 8, o2 = 10, o3 = 7, o4 = 9, o5 = 6;
    cout << "Prosjek rucno: " << (o1 + o2 + o3 + o4 + o5) / 5.0 << "\n";

    // Deklaracija: tip elementa + broj elemenata
    int ocjene[5]; // vrijednosti su smece dok ih ne postavimo

    // Element   Indeks  Adresa (primjer)  Vrijednost
    // ocjene[0]   0       1000              ?
    // ocjene[1]   1       1004              ?
    // ocjene[2]   2       1008              ?
    // ocjene[3]   3       1012              ?
    // ocjene[4]   4       1016              ?
    // int ima 4 bajta -> svaki sljedeci element je 4 adrese dalje

    // Indeksi idu od 0 do 4, ne od 1 do 5
    ocjene[0] = 8;
    ocjene[1] = 10;
    ocjene[2] = 7;
    ocjene[3] = 9;
    ocjene[4] = 6;

    cout << "Vrijednost nizA: " << ocjene << "\n";

    int suma = 0;
    for (int i = 0; i < 5; i++) {
        suma += ocjene[i];
    }
    cout << "Prosjek niz: " << suma / 5.0 << "\n";

    // Van granica
    cout << "ocjene[5] = " << ocjene[5] << "\n";
    cout << "ocjene[-1] = " << ocjene[-1] << "\n";

    // Nacini inicijalizacije
    int ocjene2[5] = {8, 10, 7, 9, 6};
    int bodovi[] = {72, 91, 55, 48}; // velicinu (4) odredi kompajler
    int brojaci[5] = {1, 2};         // ostatak se popuni nulama: 1 2 0 0 0
    int nule[5] = {};                // sve nule

    for (int i = 0; i < 5; i++) {
        cout << brojaci[i] << " ";
    }
    cout << "\n";

    // Niz se ne moze kopirati dodjelom
    int novi[5];

    for (int i = 0; i < 5; i++) {
        novi[i] = ocjene2[i]; // kopiramo element po element
    }

    // sizeof daje velicinu u bajtovima
    cout << "sizeof(bodovi) = " << sizeof(bodovi) << "\n";       // 16
    cout << "sizeof(bodovi[0]) = " << sizeof(bodovi[0]) << "\n"; // 4
    int n = sizeof(bodovi) / sizeof(bodovi[0]);                  // 4 elementa
    for (int i = 0; i < n; i++) {
        cout << bodovi[i] << " ";
    }
    cout << "\n";

    cout << "novi[0] = " << novi[0] << ", nule[0] = " << nule[0] << "\n"; // 8, 0
    return 0;
}
