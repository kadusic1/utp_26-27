#include <iostream>

using namespace std;

void ispisi(const int niz[], int n) {
    cout << "{";
    for (int i = 0; i < n; i++) {
        cout << niz[i];
        if (i < n - 1) cout << ", ";
    }
    cout << "}\n";
}

void rotirajLijevo(int niz[], int n) {
    if (n < 2) return;
    int prvi = niz[0]; // sacuvamo, jer ga prvo pomjeranje prepise
    for (int i = 0; i < n - 1; i++) {
        niz[i] = niz[i + 1];
    }
    niz[n - 1] = prvi;
}

void rotirajDesno(int niz[], int n) {
    if (n < 2) return;
    int zadnji = niz[n - 1]; // sada se prepisuje zadnji
    for (int i = n - 1; i > 0; i--) { // idemo od kraja
        niz[i] = niz[i - 1];
    }
    niz[0] = zadnji;
}

int main() {
    int niz[] = {1, 2, 3, 4, 5};
    int n = sizeof(niz) / sizeof(niz[0]);

    cout << "Pocetni niz:       ";
    ispisi(niz, n);

    rotirajLijevo(niz, n);
    cout << "Nakon lijeve:      ";
    ispisi(niz, n); // {2, 3, 4, 5, 1}

    rotirajDesno(niz, n);
    cout << "Nakon desne:       ";
    ispisi(niz, n); // {1, 2, 3, 4, 5}, vratili smo se na pocetak

    rotirajDesno(niz, n);
    cout << "Jos jedna desna:   ";
    ispisi(niz, n); // {5, 1, 2, 3, 4}
    return 0;
}
