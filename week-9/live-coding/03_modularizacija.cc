#include <iostream>

using namespace std;

const float PI = 3.14;

float unesiPoluprecnik() {
    float r;
    do {
        cout << "Unesite poluprecnik: ";
        cin >> r;
    } while (r <= 0);
    return r;
}

float povrsinaKruga(float r) {
    return r*r*PI;
}

void ispisiKrug(float r) {
    cout << "r = " << r << ", povrsina = " << povrsinaKruga(r) << "\n";
}

// main se cita kao recept
int main() {
    float zbir = 0, najveci = 0;

    for (int i = 0; i < 5; i++) {
        float r = unesiPoluprecnik();
        ispisiKrug(r);
        zbir += povrsinaKruga(r);
        if (r > najveci) {
            najveci = r;
        }
    }

    cout << "Zbir povrsina: " << zbir << "\n";
    cout << "Najveci krug: ";
    ispisiKrug(najveci);
    return 0;
}
