#include <iostream>
#include <cstdlib>

using namespace std;

const float APSOLUTNA_NULA = -273.15;

void ispisiTemperaturu(float celzijus) {
    if (celzijus < APSOLUTNA_NULA) {
        cout << "Greska: " << celzijus << " C je ispod apsolutne nule\n";
        return; // izlazi samo iz FUNKCIJE
    }
    // 9.0 a ne 9: da ne bude cjelobrojno dijeljenje
    float farenhajt = celzijus * 9.0 / 5 + 32;
    cout << celzijus << " C = " << farenhajt << " F\n";
}

void provjeriPin(int pin) {
    if (pin < 1000 || pin > 9999) {
        cout << "Greska: PIN " << pin << " nije cetverocifren\n";
        exit(1); // prekida CIJELI program
    }
    cout << "PIN " << pin << " je ispravan\n";
}

int main() {
    ispisiTemperaturu(0);    // 32 F
    ispisiTemperaturu(100);  // 212 F
    ispisiTemperaturu(-300); // greska, ali program nastavlja
    ispisiTemperaturu(-40);  // -40 F

    provjeriPin(1234);
    provjeriPin(123);
    cout << "Ovo se nikad ne ispise\n";
    return 0;
}
