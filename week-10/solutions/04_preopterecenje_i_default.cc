#include <iostream>

using namespace std;

// Prototipovi na vrhu kao "sadrzaj"
int povrsina(int a);
int povrsina(int a, int b);
float povrsina(float a, float h);
// Default argument ide SAMO u prototip
float cijenaKarte(float osnovna, int godine = 30);

int main() {
    cout << "Kvadrat: " << povrsina(4) << "\n";
    cout << "Pravougaonik: " << povrsina(4, 5) << "\n";
    // 4.0f a ne 4: povrsina(4, 5) vec znaci pravougaonik (int, int)
    cout << "Trougao: " << povrsina(4.0f, 5.0f) << "\n";
    // povrsina(4.0, 5.0); // GRESKA: double -> ambiguous (int ili float?)

    cout << "Odrasli: " << cijenaKarte(10) << "\n";      // godine = 30
    cout << "Dijete: " << cijenaKarte(10, 8) << "\n";    // pola
    cout << "Penzioner: " << cijenaKarte(10, 70) << "\n"; // 30% manje
    return 0;
}

int povrsina(int a) {
    return a * a;
}

int povrsina(int a, int b) {
    return a * b;
}

float povrsina(float a, float h) {
    return a * h / 2;
}

// GRESKA ako i ovdje pise "int godine = 30"
float cijenaKarte(float osnovna, int godine) {
    if (godine < 12) {
        return osnovna / 2;
    }
    if (godine >= 65) {
        return osnovna * 0.7;
    }
    return osnovna;
}
