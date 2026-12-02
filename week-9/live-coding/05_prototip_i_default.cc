#include <iostream>

using namespace std;

const float PI = 3.14;

// Prototipovi na vrhu kao "sadrzaj"
float obimKruga(float r);
float povrsinaKruga(float r);
void ispisiKrug(float r);
// Default argument ide SAMO u prototip
// Nije "obim" da ne bude ambiguous sa obim iz preopterecenja
float obimMnogougla(float a, int brojStranica = 4);

int main() {
    ispisiKrug(2);
    cout << "Kvadrat: " << obimMnogougla(3) << "\n";     // brojStranica = 4
    cout << "Sestougao: " << obimMnogougla(3, 6) << "\n";
    return 0;
}

// Bez prototipa ispisiKrug ne bi znala za obimKruga i povrsinaKruga
void ispisiKrug(float r) {
    cout << "obim = " << obimKruga(r) << ", povrsina = " << povrsinaKruga(r) << "\n";
}

float obimKruga(float r) {
    return 2*r*PI;
}

float povrsinaKruga(float r) {
    return r*r*PI;
}

// GRESKA ako i ovdje pise "int brojStranica = 4"
float obimMnogougla(float a, int brojStranica) {
    return a * brojStranica;
}
