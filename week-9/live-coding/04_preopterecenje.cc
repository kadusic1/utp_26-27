// Function overload
// OBim kruga i obim pravougaonika


#include <iostream>
#include <string>

using namespace std;

#define PI 3.14

// Zelimo obim kruga i obim pravougaonika to radi ista funkcija
float obim(float r) {
    return 2*r*PI;
}

float obim(float a, float b) {
    return 2*a + 2*b;
}

// Zamka: obim kvadrata -> GRESKA, isti potpis kao obim kruga
// Overload razlikuje parametre, ne znacenje
// float obim(float a) {
//     return 4*a;
// }

void obim(string r) {
    cout << "Druga funkcija\n";
} 

void ispisiSaNovomLinijom(float rezultat) {
    cout << "Rezultat: " << rezultat << "\n";
}

int main(void) {
    float obimKruga, obimPravougaonika;
    obimKruga = obim(2);
    obimPravougaonika = obim(3, 2);
    obim("test");

    ispisiSaNovomLinijom(obimKruga);
    ispisiSaNovomLinijom(obimPravougaonika);
}

