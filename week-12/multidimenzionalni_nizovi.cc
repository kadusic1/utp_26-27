#include <iostream>
#include <string>
#include <vector>

using namespace std;

const int BROJ_STUDENATA = 3;
const int BROJ_PREDMETA = 3;

const string STUDENTI[BROJ_STUDENATA] = {"Student1", "Student2", "Student3"};
const string PREDMETI[BROJ_PREDMETA] = {"UTP", "UIT", "RA"};


// Prosljedjivanje 2D niza funkciji
// ===
// Sablon: povratniTip imeFunkcije(const tip matrica[][BROJ_KOLONA], int brojRedova)
//
// Broj kolona MORA biti u zaglavlju
void ispisi(const int matrica[][BROJ_PREDMETA], int brojRedova) {
    for (int red = 0; red < brojRedova; red++) {
        for (int kolona = 0; kolona < BROJ_PREDMETA; kolona++) {
            cout << matrica[red][kolona] << "\t"; // tab poravna kolone
        }
        cout << "\n"; // novi red tek kad ispisemo sve kolone
    }
}
// ===


// Bez const: funkcija mijenja original, isto kao kod 1D niza
// ===
void unesi(int matrica[][BROJ_PREDMETA], int brojRedova) {
    for (int red = 0; red < brojRedova; red++) {
        for (int kolona = 0; kolona < BROJ_PREDMETA; kolona++) {
            cout << STUDENTI[red] << ", " << PREDMETI[kolona] << ": ";
            cin >> matrica[red][kolona];
        }
    }
}
// ===


// Jedan red matrice je obican 1D niz, pa ga prima obicna funkcija za 1D niz
// ===
double prosjek(const int niz[], int n) {
    int suma = 0;
    for (int i = 0; i < n; i++) {
        suma += niz[i];
    }
    return (double)suma / n;
}
// ===


// Pretraga: return izlazi iz obje petlje odjednom,
// a red i kolonu vracamo preko izlaznih parametara (reference)
// ===
bool pronadji(const int matrica[][BROJ_PREDMETA], int brojRedova, int trazeno, int& r, int& k) {
    for (int red = 0; red < brojRedova; red++) {
        for (int kolona = 0; kolona < BROJ_PREDMETA; kolona++) {
            if (matrica[red][kolona] == trazeno) {
                r = red;
                k = kolona;
                return true;
            }
        }
    }
    return false; // tek kad obidjemo sve; r i k ostaju nepromijenjeni
}
// ===


// Vektor vektora: velicine nosi sa sobom, ne trebaju ni konstanta ni dodatni parametar
// ===
void ispisi(const vector<vector<int>>& matrica) {
    for (const vector<int>& red : matrica) {
        for (int x : red) {
            cout << x << "\t";
        }
        cout << "\n";
    }
}
// ===


int main() {
    // Tabela ocjena:
    // ===
    //              UTP   UIT   RA        UTP = Uvod u tehnike programiranja
    //  Student1     8     9     7        UIT = Uvod u informacione tehnologije
    //  Student2    10     5     6        RA  = Racunarske arhitekture
    //  Student3     9     5     8
    //
    // Red = student, kolona = predmet
    // ===


    // Deklaracija: tip ime[BROJ_REDOVA][BROJ_KOLONA]
    // ===
    // Inicijalizacija: svaki red u svojim zagradama
    int ocjene[BROJ_STUDENATA][BROJ_PREDMETA] = {
        {8, 9, 7},  // red 0: Student1
        {10, 5, 6}, // red 1: Student2
        {9, 5, 8}   // red 2: Student3
    };
    // ===


    // Indeksi: ocjene[red][kolona], oba idu od 0
    // ===
    // ocjene[0][0]  ocjene[0][1]  ocjene[0][2]
    // ocjene[1][0]  ocjene[1][1]  ocjene[1][2]
    // ocjene[2][0]  ocjene[2][1]  ocjene[2][2]
    cout << "Student2, UTP: " << ocjene[1][0] << "\n"; // 10
    cout << "Student1, UIT: " << ocjene[0][1] << "\n"; // 9, zamjena indeksa daje drugi element!
    // ===


    // Ostali nacini inicijalizacije
    // ===
    int a[2][3] = {1, 2, 3, 4, 5, 6}; // popunjava se red po red: {1, 2, 3}, {4, 5, 6}
    int b[][3] = {{1, 2, 3}, {4, 5, 6}}; // broj redova odredi kompajler, broj kolona ne moze
    int c[2][3] = {{1}, {4, 5}};      // ostatak su nule: {1, 0, 0}, {4, 5, 0}
    int d[2][3] = {};                 // sve nule
    cout << a[1][0] << " " << b[1][0] << " " << c[0][1] << " " << d[1][2] << "\n"; // 4 4 0 0
    // ===


    // sizeof: velicina u bajtovima
    // ===
    cout << "\nsizeof(ocjene) = " << sizeof(ocjene) << "\n";             // 36 = 3 * 3 * 4
    cout << "sizeof(ocjene[0]) = " << sizeof(ocjene[0]) << "\n";         // 12, jedan red
    cout << "sizeof(ocjene[0][0]) = " << sizeof(ocjene[0][0]) << "\n";   // 4, jedan element
    cout << "Redova: " << sizeof(ocjene) / sizeof(ocjene[0]) << "\n";          // 3
    cout << "Kolona: " << sizeof(ocjene[0]) / sizeof(ocjene[0][0]) << "\n";    // 3
    // ===


    // Raspored u memoriji: nema tabele, redovi su poredani jedan iza drugog
    // ===
    // Adresa:   1000 1004 1008 | 1012 1016 1020 | 1024 1028 1032
    // Element:   8    9    7   |  10   5    6   |  9    5    8
    //               red 0      |     red 1      |     red 2
    //
    // ocjene[1][2] -> 1000 + (1 * 3 + 2) * 4 = 1020
    cout << "\nRaspored u memoriji:\n";
    for (int red = 0; red < BROJ_STUDENATA; red++) {
        for (int kolona = 0; kolona < BROJ_PREDMETA; kolona++) {
            cout << "[" << red << "][" << kolona << "] " << &ocjene[red][kolona]
                 << " = " << ocjene[red][kolona] << "\n"; // svaka adresa je za 4 veca
        }
    }
    // ===


    // Pokazivaci: kod 1D niza je niz[i] isto sto i *(niz + i)
    // ===
    // Kod 2D niza je element niza cijeli red, pa ocjene + 1 preskace cijeli red (12 bajtova)
    cout << "\nocjene        = " << ocjene << "\n";
    cout << "ocjene + 1    = " << ocjene + 1 << "\n";    // +12 bajtova: sljedeci red
    cout << "ocjene[0] + 1 = " << ocjene[0] + 1 << "\n"; // +4 bajta: sljedeci element u redu 0

    // ocjene + 1            pokazivac na red 1
    // *(ocjene + 1)         red 1, isto sto i ocjene[1]
    // *(ocjene + 1) + 2     pokazivac na element [1][2]
    // *(*(ocjene + 1) + 2)  vrijednost, isto sto i ocjene[1][2]
    cout << "**ocjene = " << **ocjene << "\n";                         // 8, ocjene[0][0]
    cout << "*(*(ocjene + 1) + 2) = " << *(*(ocjene + 1) + 2) << "\n"; // 6
    cout << "ocjene[1][2] = " << ocjene[1][2] << "\n";                 // 6
    // ===


    // Obrada matrice: vanjska petlja ide kroz redove, unutrasnja kroz kolone
    // ===
    cout << "\n\t\t";
    for (int kolona = 0; kolona < BROJ_PREDMETA; kolona++) {
        cout << PREDMETI[kolona] << "\t";
    }
    cout << "\n";
    for (int red = 0; red < BROJ_STUDENATA; red++) {
        cout << STUDENTI[red] << "\t";
        for (int kolona = 0; kolona < BROJ_PREDMETA; kolona++) {
            cout << ocjene[red][kolona] << "\t";
        }
        cout << "\n";
    }
    // ===


    // Prosjek svakog studenta (po redu)
    // ===
    cout << "\nProsjek studenata:\n";
    for (int red = 0; red < BROJ_STUDENATA; red++) {
        int suma = 0; // unutar vanjske petlje: svaki student krece od nule
        for (int kolona = 0; kolona < BROJ_PREDMETA; kolona++) {
            suma += ocjene[red][kolona];
        }
        cout << STUDENTI[red] << ": " << (double)suma / BROJ_PREDMETA << "\n"; // 8, 7, 7.33333
    }
    // ===


    // Prosjek svakog predmeta (po koloni): petlje zamijene mjesta, indeksi ostaju [red][kolona]
    // ===
    cout << "Prosjek predmeta:\n";
    for (int kolona = 0; kolona < BROJ_PREDMETA; kolona++) {
        int suma = 0;
        for (int red = 0; red < BROJ_STUDENATA; red++) {
            suma += ocjene[red][kolona];
        }
        cout << PREDMETI[kolona] << ": " << (double)suma / BROJ_STUDENATA << "\n"; // 9, 6.33333, 7
    }
    // ===


    // Problem: pronaci PRVU ocjenu 5
    // ===
    // break prekida samo unutrasnju petlju, vanjska nastavlja na sljedeci red
    cout << "\nPretraga sa break (pogresno):\n";
    for (int red = 0; red < BROJ_STUDENATA; red++) {
        for (int kolona = 0; kolona < BROJ_PREDMETA; kolona++) {
            if (ocjene[red][kolona] == 5) {
                cout << "Nadjena: " << STUDENTI[red] << ", " << PREDMETI[kolona] << "\n"; // dva puta!
                break;
            }
        }
    }
    // ===


    // Rjesenje: pretraga u funkciji, izlaz sa return
    // ===
    cout << "Pretraga u funkciji:\n";
    int r, k;
    if (pronadji(ocjene, BROJ_STUDENATA, 5, r, k)) {
        cout << "Prva petica: " << STUDENTI[r] << ", " << PREDMETI[k] << "\n"; // Student2, UIT
    }
    if (!pronadji(ocjene, BROJ_STUDENATA, 4, r, k)) {
        cout << "Ocjene 4 nema u tabeli\n"; // r i k se ovdje ne smiju koristiti
    }
    // ===


    // Prosljedjivanje funkciji: samo ime matrice i broj redova
    // ===
    cout << "\nIspis preko funkcije:\n";
    ispisi(ocjene, BROJ_STUDENATA);
    cout << "Samo prva dva reda:\n";
    ispisi(ocjene, 2);
    cout << "Prosjek za Student1: " << prosjek(ocjene[0], BROJ_PREDMETA) << "\n"; // 8, saljemo jedan red
    // ===


    // Unos
    // ===
    int nove[BROJ_STUDENATA][BROJ_PREDMETA];
    cout << "\nUnesi ocjene:\n";
    unesi(nove, BROJ_STUDENATA);
    ispisi(nove, BROJ_STUDENATA);
    // ===


    // Transponovanje: redovi postaju kolone, element [i][j] ide na mjesto [j][i]
    // ===
    // 1 2 3       1 4
    // 4 5 6  ->   2 5
    //             3 6
    int m[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int t[3][2]; // dimenzije su zamijenjene: 2x3 postaje 3x2
    for (int red = 0; red < 2; red++) {
        for (int kolona = 0; kolona < 3; kolona++) {
            t[kolona][red] = m[red][kolona];
        }
    }
    cout << "\nTransponovana matrica:\n";
    for (int red = 0; red < 3; red++) {
        for (int kolona = 0; kolona < 2; kolona++) {
            cout << t[red][kolona] << "\t";
        }
        cout << "\n";
    }
    // ===


    // Vektor vektora: svaki element vanjskog vektora je jedan red (vector<int>)
    // ===
    vector<vector<int>> v = {{1, 2, 3}, {4, 5, 6}};
    vector<vector<int>> nule(2, vector<int>(4)); // 2 reda, 4 kolone, sve nule
    cout << "\nVektor vektora:\n";
    cout << "Redova: " << v.size() << ", kolona: " << v[0].size() << "\n"; // 2, 3
    cout << "v[1][2] = " << v[1][2] << "\n";                               // 6
    ispisi(nule);

    v.push_back({7, 8, 9}); // novi red
    v[0].push_back(10);     // novi element samo u redu 0: redovi ne moraju biti iste duzine
    ispisi(v);
    // 1 2 3 10
    // 4 5 6
    // 7 8 9
    // Zato granica unutrasnje petlje treba biti v[red].size(), a ne v[0].size()
    // ===


    // Tri dimenzije: niz tabela, [grupa][student][predmet]
    // ===
    int grupe[2][BROJ_STUDENATA][BROJ_PREDMETA] = {
        {{8, 9, 7}, {10, 5, 6}, {9, 5, 8}}, // grupa 0
        {{6, 7, 8}, {9, 9, 10}, {5, 6, 6}}  // grupa 1
    };
    cout << "\nGrupa 1, Student2, RA: " << grupe[1][1][2] << "\n"; // 10

    for (int g = 0; g < 2; g++) { // jedna petlja po dimenziji
        int suma = 0;
        for (int red = 0; red < BROJ_STUDENATA; red++) {
            for (int kolona = 0; kolona < BROJ_PREDMETA; kolona++) {
                suma += grupe[g][red][kolona];
            }
        }
        cout << "Prosjek grupe " << g << ": "
             << (double)suma / (BROJ_STUDENATA * BROJ_PREDMETA) << "\n"; // 7.44444, 7.33333
    }
    cout << "Tabela grupe 1:\n";
    ispisi(grupe[1], BROJ_STUDENATA); // grupe[1] je obican 2D niz
    // ===


    // Vise dimenzija po istom principu: [godina][grupa][student][predmet]
    // ===
    // Broj elemenata je proizvod dimenzija: 4 * 2 * 3 * 3 = 72
    int fakultet[4][2][BROJ_STUDENATA][BROJ_PREDMETA] = {};
    fakultet[0][1][2][0] = 9; // godina 0, grupa 1, Student3, UTP
    cout << "4D niz, elemenata: " << sizeof(fakultet) / sizeof(int) << "\n"; // 72
    // ===


    // Redoslijed petlji i memorija: isti zbir, ali nije ista brzina za velike matrice
    // ===
    // Brze
    int zbir1 = 0;
    for (int red = 0; red < BROJ_STUDENATA; red++) {
        for (int kolona = 0; kolona < BROJ_PREDMETA; kolona++) {
            zbir1 += ocjene[red][kolona];
        }
    }

    // Sporije
    int zbir2 = 0;
    for (int kolona = 0; kolona < BROJ_PREDMETA; kolona++) {
        for (int red = 0; red < BROJ_STUDENATA; red++) {
            zbir2 += ocjene[red][kolona];
        }
    }
    cout << "\nRed po red: " << zbir1 << ", kolona po kolona: " << zbir2 << "\n";
    // ===

    return 0;
}
