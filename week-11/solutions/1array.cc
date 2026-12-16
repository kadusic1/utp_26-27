#include <iostream>

using namespace std;

void unesi(int niz[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "Ocjena " << i + 1 << ": ";
        cin >> niz[i];
    }
}

// a) niz i velicina
// sizeof(niz) ovdje ne radi: niz[] je pokazivac, pa velicinu racunamo u main
bool sveIspravneA(const int niz[], int n) {
    for (int i = 0; i < n; i++) {
        if (niz[i] < 5 || niz[i] > 10) return false;
    }
    return true;
}

// b) range-based for: radi samo uz referencu na niz, jer tip int[5] nosi velicinu
bool sveIspravneB(const int (&niz)[5]) {
    for (int x : niz) {
        if (x < 5 || x > 10) return false;
    }
    return true;
}

int main() {
    int ocjene[5] = {8, 10, 7, 9, 4};
    int n = sizeof(ocjene) / sizeof(ocjene[0]); // 20 / 4 = 5, radi samo ovdje u main

    cout << "Niz {8, 10, 7, 9, 4}, broj elemenata: " << n << "\n";
    cout << "a) sve ispravne (1 = da, 0 = ne): " << sveIspravneA(ocjene, n) << "\n"; // 0
    cout << "b) sve ispravne (1 = da, 0 = ne): " << sveIspravneB(ocjene) << "\n";    // 0

    cout << "\nUnesi " << n << " ocjena:\n";
    unesi(ocjene, n);
    if (sveIspravneA(ocjene, n)) {
        cout << "Sve ocjene su ispravne\n";
    } else {
        cout << "Postoji ocjena van opsega 5-10\n";
    }
    return 0;
}
