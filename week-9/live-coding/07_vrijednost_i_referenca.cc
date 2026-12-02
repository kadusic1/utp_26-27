#include <iostream>

using namespace std;

const float PI = 3.14;

void udvostruciPoVrijednosti(float r) {
    r *= 2; // mijenja KOPIJU
}

void udvostruciPoReferenci(float& r) {
    r *= 2; // mijenja ORIGINAL
}

// Pravi razlog za referencu: jedan return, a trebaju dvije vrijednosti
void obimIPovrsina(float r, float& o, float& p) {
    o = 2*r*PI;
    p = r*r*PI;
}

int main() {
    float r = 1;
    udvostruciPoVrijednosti(r);
    cout << "Po vrijednosti: " << r << "\n"; // 1
    udvostruciPoReferenci(r);
    cout << "Po referenci: " << r << "\n";   // 2

    // udvostruciPoReferenci(5); // GRESKA: literal ne moze po referenci

    float obim, povrsina;
    obimIPovrsina(2, obim, povrsina);
    cout << "Obim: " << obim << ", povrsina: " << povrsina << "\n";
    return 0;
}
