#include <iostream>

using namespace std;

const int KAPACITET = 10;

void unesi(int bodovi[], int& n) {
    n = 0;
    int x;
    while (n < KAPACITET) { // ne smijemo pisati van niza
        cout << "Bodovi (-1 za kraj): ";
        cin >> x;
        if (x == -1) break;
        bodovi[n] = x;
        n++;
    }
}

float prosjek(const int bodovi[], int n) {
    if (n == 0) return 0; // nema dijeljenja nulom
    int suma = 0;
    for (int i = 0; i < n; i++) {
        suma += bodovi[i];
    }
    return (float)suma / n;
}

int indeksNajveceg(const int bodovi[], int n) {
    if (n == 0) return -1;
    int maxI = 0;
    for (int i = 1; i < n; i++) {
        if (bodovi[i] > bodovi[maxI]) maxI = i;
    }
    return maxI;
}

bool umetni(int bodovi[], int& n, int pozicija, int vrijednost) {
    if (n == KAPACITET) return false;
    if (pozicija < 0 || pozicija > n) return false; // pozicija n = na kraj
    // pomjeramo od kraja, inace bi prepisali elemente
    for (int i = n; i > pozicija; i--) {
        bodovi[i] = bodovi[i - 1];
    }
    bodovi[pozicija] = vrijednost;
    n++;
    return true;
}

void ispisi(const int bodovi[], int n) {
    cout << "Niz (" << n << "/" << KAPACITET << "): ";
    for (int i = 0; i < n; i++) {
        cout << bodovi[i] << " ";
    }
    cout << "\n";
}

int main() {
    int bodovi[KAPACITET] = {};
    int n = 0;

    cout << "--- Prazan niz ---\n";
    cout << "Prosjek: " << prosjek(bodovi, n) << "\n";                // 0
    cout << "Indeks najveceg: " << indeksNajveceg(bodovi, n) << "\n"; // -1

    cout << "\n--- Unos ---\n";
    unesi(bodovi, n);
    ispisi(bodovi, n);
    cout << "Prosjek: " << prosjek(bodovi, n) << "\n";
    if (n > 0) {
        int i = indeksNajveceg(bodovi, n);
        cout << "Najveci: " << bodovi[i] << " (indeks " << i << ")\n";
    }

    cout << "\n--- Umetanje (1 = uspjelo, 0 = nije) ---\n";
    cout << "100 na pocetak: " << umetni(bodovi, n, 0, 100) << "\n";
    ispisi(bodovi, n);
    cout << "50 na kraj: " << umetni(bodovi, n, n, 50) << "\n";
    ispisi(bodovi, n);
    cout << "70 na poziciju -1: " << umetni(bodovi, n, -1, 70) << "\n"; // 0

    cout << "\n--- Pun niz ---\n";
    while (umetni(bodovi, n, n, 1)) {}
    ispisi(bodovi, n);
    cout << "99 u pun niz: " << umetni(bodovi, n, 0, 99) << "\n"; // 0
    return 0;
}
