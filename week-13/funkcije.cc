#include <iostream>
#include "funkcije.h"

using namespace std;

// Rekurzivna funkcija: funkcija koja poziva samu sebe
// ===
// Sablon:
// tip funkcija(problem) {
//     if (najjednostavniji problem) return direktan odgovor; // BAZNI SLUCAJ
//     return ... funkcija(manji problem) ...;                // REKURZIVNI SLUCAJ
// }
void odbrojavaj(int n) {
    if (n == 0) {           // bazni slucaj: nema novog poziva
        cout << "Kreni!\n";
        return;
    }
    cout << n << " ";
    odbrojavaj(n - 1);      // rekurzivni slucaj: isti problem, manji n
}
// ===
/*
odbrojavaj(3)
Ispis 3
2. poziv odbrojavaj(2)
Ispis 2
3. poziv odbrojavaj(1)
Ispis 1
4. poziv odbrojavaj(0)
Ispis kreni
return gotova funkcija




*/


// Kod PRIJE poziva se izvrsava u odlasku, kod POSLIJE poziva u povratku
// ===
void odlazakPovratak(int n) {
    if (n == 0) {
        cout << "--- baza ---\n";
        return;
    }
    cout << "odlazak  n = " << n << "\n";
    odlazakPovratak(n - 1);
    cout << "povratak n = " << n << "\n"; // svaki poziv je sacuvao svoje n
}
// ===


// Kako razmisljati rekurzivno: 3 pitanja
// ===
// 1. Koji je najmanji problem, kojem odmah znam odgovor?       -> bazni slucaj
// 2. Kako da problem smanjim?                                  -> argument novog poziva
// 3. Ako vec imam rjesenje manjeg problema, sta jos fali?      -> ono sto radimo sa rezultatom
//
// Na 3. pitanju VJERUJEMO da funkcija radi za manji ulaz i ne pratimo sve pozive u glavi.
// ===


// Znak 1: rjesenje za veci ulaz se izrazava preko rjesenja za manji ulaz
// ===
// zbir(4) = 1 + 2 + 3 + 4 = zbir(3) + 4


int zbirDoN(int n) {
    if (n <= 0) return 0;
    return zbirDoN(n - 1) + n;
}
// ===


// Znak 2: ulaz ima rekurzivnu strukturu
// ===
// Broj = ostatak broja + posljednja cifra:   507 -> 50 i 7

/*
507
brojCifara(507)
brojCifara(50) + 1
brojCifara(5) + 1 + 1
1 + 1 + 1 = 3
*/


int brojCifara(int n) {
    if (n < 10) return 1;           // jednocifren broj (n >= 0)
    return brojCifara(n / 10) + 1;
}

// Niz = ostatak niza + posljednji element:   {3, 1, 4} -> {3, 1} i 4
int sumaNiza(const int niz[], int n) {
    if (n == 0) return 0;           // prazan niz
    return sumaNiza(niz, n - 1) + niz[n - 1];
}
// ===


// Znak 3: problem se dijeli na vise manjih problema istog oblika
// ===
// Folder faks:  velicina(UTP) + velicina(UIT) + fajlovi
//
// Fibonacci: svaki broj je zbir prethodna dva
// fib(n):  0  1  1  2  3  5  8  13
//
//              fib(3)
//             /      \  .
//         fib(2)    fib(1)
//        /      \  .
//    fib(1)    fib(0)

// 0 1 1 2 3 5 8 13
// 

// n je redni broj u nizu
// fib(0) = 0
// fib(1) = 1
// fib(3) = fib(2) + fib(1)
// fib(3) = fib(1) + fib(0) + fib(1)
// fib(3) = 1 + 0 + 1 = 2
long long fib(int n) {
    if (n <= 1) return n;           // dva bazna slucaja: fib(0) = 0, fib(1) = 1
    return fib(n - 1) + fib(n - 2); // dva rekurzivna poziva
}
// ===


// Faktorijel rekurzivno: doslovan prevod definicije
// ===
// 0! = 1
// n! = n * (n - 1)!   za n > 0
long long faktorijel(int n) {
    if (n <= 0) return 1;         // <= umjesto ==: negativan n ne ide u beskonacnost
    return n * faktorijel(n - 1); // mnozenje CEKA da se manji poziv zavrsi
}
// ===


// Faktorijel iterativno
// ===
long long faktorijelIterativno(int n) {
    long long rezultat = 1;
    for (int i = 2; i <= n; i++) {
        rezultat *= i;
    }
    return rezultat;
}
// ===


// Stek: obicna funkcija poziva drugu funkciju
// ===
int kvadrat(int x) {
    int rezultat = x * x;
    return rezultat;
}

int zbirKvadrata(int a, int b) {
    int prvi = kvadrat(a);  // zbirKvadrata ceka na steku dok se kvadrat ne zavrsi
    int drugi = kvadrat(b);
    return prvi + drugi;
}
// ===


// Stek: rekurzivna funkcija, svaki poziv ima SVOJE n na drugoj adresi
// ===
long long faktorijelStek(int n) {
    cout << "ulaz   n = " << n << ", adresa " << &n << "\n";
    if (n <= 0) return 1;
    long long manji = faktorijelStek(n - 1);
    cout << "izlaz  n = " << n << ", vracam " << n << " * " << manji << "\n";
    return n * manji;
}
// ===


// Rekurzija naspram iteracije: Fibonacci
// ===
// fib(5) racuna fib(3) dva puta, a fib(2) tri puta: isti posao iznova i iznova
// Koliko poziva napravi fib(n)? Ovaj jedan + pozivi za oba manja problema
long long brojPozivaFib(int n) {
    if (n <= 1) return 1;
    return 1 + brojPozivaFib(n - 1) + brojPozivaFib(n - 2);
}

long long fibIterativno(int n) {
    long long a = 0, b = 1;
    for (int i = 0; i < n; i++) {
        long long sljedeci = a + b;
        a = b;
        b = sljedeci;
    }
    return a;
}
// ===
