#include <iostream>

using namespace std;

const float PI = 3.14;

// DRY Do not repeat yourself
// r - poluprecnik
// Povratni tip (float) naziv funkcije (obim kruga) (float a, float b)
float obimPravougaonika() {
    float a, b;
    cout << "Unesite stranicu a: ";
    cin >> a;
    cout << "Unesite stranicu b: ";
    cin >> b;

    if (a <= 0 || b <= 0) {
        cout << "Neispravne stranice\n";
        return -1;
    }
    float obim = 2*a + 2*b;
    cout << "Obim pravougaonika je: " << obim << "\n";
    return obim;
}


// Formula na jednom mjestu: promjena PI ili provjere samo ovdje
float obimKruga(float r) {
    if (r < 0) {
        cout << "Neispravan poluprecnik\n";
        return -1;
    }
    return 2*r*PI;
}

int main() {
    // Bez funkcije: 2*3.14*r napisano 3 puta, promjena na 3 mjesta
    cout << obimKruga(1) << "\n";
    cout << obimKruga(2) << "\n";
    cout << obimKruga(-3) << "\n";

    obimPravougaonika();
    obimPravougaonika();

    return 0;
}
