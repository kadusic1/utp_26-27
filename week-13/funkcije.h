#ifndef FUNKCIJE_H
#define FUNKCIJE_H

// Bazni i rekurzivni slucaj
void odbrojavaj(int n);
void odlazakPovratak(int n);

// Tri znaka da je problem kandidat za rekurziju
int zbirDoN(int n);
int brojCifara(int n);
int sumaNiza(const int niz[], int n);
long long fib(int n);

// Faktorijel
long long faktorijel(int n);
long long faktorijelIterativno(int n);

// Stek
int kvadrat(int x);
int zbirKvadrata(int a, int b);
long long faktorijelStek(int n);

// Rekurzija naspram iteracije
long long brojPozivaFib(int n);
long long fibIterativno(int n);

#endif
