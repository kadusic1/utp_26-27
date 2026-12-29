#include <iostream>
#include <vector>
#include "funkcije.h"

// Prevodjenje: g++ rekurzija.cc funkcije.cc -o rekurzija.out

using namespace std;

// Motivacija: samoslicnost (engl. self-similarity)
// ===
// Cjelina se sastoji od manjih dijelova koji izgledaju isto kao cjelina.
//
// faks/
// |-- raspored.pdf      2 MB
// |-- UTP/
// |   |-- skripta.pdf   5 MB
// |   |-- kod/
// |       |-- main.cc   1 MB
// |-- UIT/
//     |-- slajdovi.pdf  4 MB
//
// Kolika je velicina foldera faks?
// velicina(folder) = zbir fajlova u njemu + velicina(svakog podfoldera)
//
// Podfolder je opet folder, pa na njega primjenjujemo ISTO pravilo.
// Folder bez podfoldera je kraj: samo saberemo fajlove.
// ===


// faktorijel(3)
// 3 * faktorijel(2)
// 3 * 2 * faktorijel (1)
// 3 * 2 * 1 * faktorijel(0)
// 3 * 2 * 1 * 1 = 6

int main() {
    // Bazni i rekurzivni slucaj
    // ===
    cout << "--- Bazni i rekurzivni slucaj: odbrojavanje ---\n";
    odbrojavaj(3); // 3 2 1 Kreni!
    cout << "\n--- Odlazak i povratak ---\n";
    odlazakPovratak(3); // odlazak 3 2 1, povratak 1 2 3
    // ===


    // Tri znaka da je problem kandidat za rekurziju
    // ===
    cout << "\n--- Znak 1: veci ulaz preko manjeg ---\n";
    cout << "zbirDoN(4) = " << zbirDoN(4) << "\n";         // 10
    cout << "\n--- Znak 2: ulaz ima rekurzivnu strukturu ---\n";
    int niz[] = {3, 1, 4};
    cout << "brojCifara(507) = " << brojCifara(507) << "\n"; // 3
    cout << "sumaNiza = " << sumaNiza(niz, 3) << "\n";       // 8
    cout << "\n--- Znak 3: vise manjih problema ---\n";
    cout << "fib(7) = " << fib(7) << "\n";                   // 13
    // ===


    // Faktorijel
    // ===
    // faktorijel(4)
    // = 4 * faktorijel(3)
    // = 4 * (3 * faktorijel(2))
    // = 4 * (3 * (2 * faktorijel(1)))
    // = 4 * (3 * (2 * (1 * faktorijel(0))))
    // = 4 * (3 * (2 * (1 * 1)))              <- baza, pocinje povratak
    // = 4 * (3 * (2 * 1))
    // = 4 * (3 * 2)
    // = 4 * 6
    // = 24
    cout << "\n--- Faktorijel: rekurzivno i iterativno ---\n";
    cout << "Rekurzivno: " << faktorijel(4) << "\n";         // 24
    cout << "Iterativno: " << faktorijelIterativno(4) << "\n"; // 24
    //
    //                 rekurzivno              iterativno
    // ponavljanje     novi poziv funkcije     nova iteracija petlje
    // kraj            bazni slucaj            uslov petlje
    // medjurezultat   ceka na steku           u varijabli rezultat
    // memorija        n + 1 okvira na steku   uvijek jedan okvir
    // bez kraja       program se srusi        program se vrti zauvijek
    // ===


    // Stek i heap (dijagrami: images/01_stek.png, 02_jedna_funkcija.png, 06_heap.png)
    // ===
    // Stek: memorija za pozive funkcija. Zadnji usao, prvi izasao (LIFO), kao hrpa tanjira.
    //   - parametri, lokalne varijable, obicni nizovi, adresa povratka
    //   - poziv funkcije dodaje okvir (engl. stack frame), return ga skida
    //   - brz i automatski, ali mali: obicno 8 MB na Linuxu, 1 MB na Windowsu
    // Heap: velika memorija za podatke cija se velicina zna tek dok program radi
    //   - elementi vektora i duzih stringova; rucno sa new i delete (kasnije)
    int x = 5;                  // stek
    int lokalni[3] = {1, 2, 3}; // stek, sva 3 elementa
    vector<int> v = {1, 2, 3};  // v je na steku, a njegovi elementi na heapu
    cout << "\n--- Stek i heap: adrese ---\n";
    cout << "x:           " << &x << "\n";
    cout << "lokalni[0]:  " << &lokalni[0] << "\n";
    cout << "v:           " << &v << "\n";    // blizu x
    cout << "v[0]:        " << &v[0] << "\n"; // sasvim druga adresa
    // ===


    // Sta se desava na steku (dijagrami: images/03_funkcija_poziva_funkciju.png, 04_rekurzija.png)
    // ===
    cout << "\n--- Stek: funkcija poziva funkciju ---\n";
    cout << "zbirKvadrata(3, 4) = " << zbirKvadrata(3, 4) << "\n"; // 25
    cout << "\n--- Stek: rekurzivna funkcija, faktorijel(3) ---\n";
    long long rezultat = faktorijelStek(3); // 4 poziva, 4 razlicite adrese za n
    cout << "Rezultat: " << rezultat << "\n"; // 6
    // ===


    // Beskonacna rekurzija: vidi beskonacna_rekurzija.cc (dijagram: images/05_bez_baze.png)
    // ===


    // Kada je sta bolje
    // ===
    cout << "\n--- Rekurzija naspram iteracije: Fibonacci ---\n";
    cout << "fib(30) = " << fib(30) << ", poziva: " << brojPozivaFib(30) << "\n"; // 832040, 2692537
    cout << "fibIterativno(30) = " << fibIterativno(30) << "\n";             // 832040, 30 iteracija

    //
    // Iteracija: brojanje, zbir, faktorijel, Fibonacci
    //   - petlja je jednako kratka, a ne trosi stek
    // Rekurzija: folderi, stabla, "podijeli pa vladaj"
    //   - problem je sam po sebi rekurzivan, petlja bi bila mnogo komplikovanija
    //
    // Dubina je bitna: binarna pretraga milion elemenata ide oko 20 poziva u dubinu,
    // a zbirDoN(1000000) milion poziva i moze srusiti program.
    // ===

    return 0;
}
