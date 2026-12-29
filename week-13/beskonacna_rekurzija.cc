#include <iostream>

using namespace std;

// LOS PRIMJER: ovaj program se namjerno rusi
// ===
// Prevodi bez optimizacije: g++ -O0 beskonacna_rekurzija.cc -o beskonacna.out
// (sa -O2 kompajler moze rekurziju pretvoriti u petlju, pa se ponasa drugacije)
// ===


// Greska 1: nema baznog slucaja
// ===
int bezBaze(int n) {
    if (n % 10000 == 0) cout << "dubina " << -n << endl; // endl: ispis stigne prije rusenja
    return n + bezBaze(n - 1); // nikad ne stane, svaki poziv dodaje novi okvir na stek
}
// ===


// Greska 2: baza postoji, ali je pozivi preskoce
// ===
// n = 5 -> 3 -> 1 -> -1 -> -3 ...  nikad nije tacno 0
int preskaceBazu(int n) {
    if (n == 0) return 0; // popravak: n <= 0
    return n + preskaceBazu(n - 2);
}
// ===


// Greska 3: problem se ne smanjuje
// ===
int neSmanjuje(int n) {
    if (n == 0) return 0;
    return n + neSmanjuje(n); // popravak: n - 1
}
// ===


// Ispravno
// ===
int ispravno(int n) {
    if (n <= 0) return 0;
    return n + ispravno(n - 1);
}
// ===


int main() {
    cout << "ispravno(5) = " << ispravno(5) << endl; // 15

    // Stek se napuni i operativni sistem prekine program:
    // Segmentation fault (prekoracenje steka, engl. stack overflow)
    // ===
    cout << bezBaze(0) << endl;
    // cout << preskaceBazu(5) << endl;
    // cout << neSmanjuje(5) << endl;
    // ===

    cout << "Ovo se nikad ne ispise\n";
    return 0;
}
