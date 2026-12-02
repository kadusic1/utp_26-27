#include <iostream>

static const float PI = 3.14;



float obimKrugaPutaDva(float& r) {
    r *= 2;
    float obim = 2*r*PI;

    std::cout << obim << "\n";
    return obim;
}

void ispis(float x) {
    std::cout << x << "\n";
}

float obimKruga(float r) {
    if (r < 0) {
        return -1; // neispravan ulaz
    }
    return 2*PI*r;
    // return 2*PI*r*r; // pokvarena formula -> test pada -> GDB (vidi README)
}
