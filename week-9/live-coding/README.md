# Sedmica 9: Funkcije (live coding)

Kod sa časa. Šeme sa table su u `images/` (isti brojevi).

| Primjer | Tema |
| --- | --- |
| `01_opcenito.cc` | Zašto funkcije (DRY) |
| `02_void_i_prekidanje.cc` | `void`, `return;` vs `exit(1)` |
| `03_modularizacija.cc` | `main` kao recept |
| `04_preopterecenje.cc` | Overload |
| `05_prototip_i_default.cc` | Prototip, default argument |
| `06_scope.cc` | Lokalna, `static`, globalna varijabla |
| `07_vrijednost_i_referenca.cc` | `float` vs `float&` |
| `08_testovi/` | Test slučajevi, `include/` folder |
| `10_vise_datoteka/` | `.h` + `.cc`, include guard |

```bash
g++ 01_opcenito.cc -o program && ./program
g++ -I08_testovi/include 08_testovi/src/*.cc -o testovi
g++ 10_vise_datoteka/*.cc -o vise
```

## 09 GDB

U `08_testovi/src/ref.cc` otkomentariši pokvarenu formulu, pa:

```bash
g++ -g -I08_testovi/include 08_testovi/src/*.cc -o testovi   # -g obavezno
gdb ./testovi
```

| Komanda | Šta radi |
| --- | --- |
| `break obimKruga` | stani na funkciji |
| `run` | pokreni |
| `print r` | vrijednost varijable (`print 2*PI*r` provjeri ispravku) |
| `next` / `step` | sljedeća linija / uđi u funkciju |
| `bt` | lanac poziva |
| `continue` | nastavi |
| `quit` | izađi |

## Zadaci za vježbu (ispit)

1. Napiši `float povrsinaTrougla(float a, float h)` koja vraća `-1` za neispravan ulaz. Pozovi je za 3 trougla.
2. Napiši preopterećenu funkciju `povrsina` za krug `(r)` i pravougaonik `(a, b)`. Zašto `povrsina(a)` za kvadrat ne može?
3. Napiši `void minMax(int a, int b, int c, int& min, int& max)`. Ispiši oba rezultata u `main`.
4. Napiši `float cijena(float iznos, float popust = 0)` sa prototipom iznad `main`, a definicijom ispod.
5. Napiši funkciju koja pomoću `static` varijable ispisuje koji put je pozvana.
6. Za funkciju iz zadatka 1 napiši testove: normalni slučaj, granični slučaj i neispravan ulaz.
7. Prebaci zadatke 1 i 3 u `zadaci.h` i `zadaci.cc`, sa include guardom, i kompajliraj sa `main.cc`.
8. Šta ispisuje ovaj kod i zašto?

```cpp
void f(int x)  { x = 10; }
void g(int& x) { x = 20; }

int main() {
    int a = 1;
    f(a); std::cout << a << "\n";
    g(a); std::cout << a << "\n";
}
```
