#include <iostream>
#include <cstdlib>

using namespace std;

const float PI = 3.14;

// void: funkcija nista ne vraca, samo radi posao
void ispisiKrug(float r) {
    cout << "r = " << r << ", obim = " << 2*r*PI << ", povrsina = " << r*r*PI << "\n";
}

void provjeriOcjenu(int ocjena) {
    if (ocjena < 6 || ocjena > 10) {
        cout << "Greska: ocjena " << ocjena << " nije izmedju 6 i 10\n";
        exit(1); // prekida CIJELI program
    }
    cout << "Ocjena " << ocjena << " je ispravna\n";
}

void ispisiPozitivan(float x) {
    if (x < 0) {
        return; // izlazi samo iz FUNKCIJE, program nastavlja
    }
    cout << x << "\n";
}

int main() {
    ispisiKrug(1);
    ispisiKrug(2);
    ispisiKrug(3);

    ispisiPozitivan(-5); // nista ne ispise
    ispisiPozitivan(5);

    provjeriOcjenu(8);
    provjeriOcjenu(12);
    cout << "Ovo se nikad ne ispise\n";
    return 0;
}
