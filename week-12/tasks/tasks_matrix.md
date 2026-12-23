# Sedmica 12: Zadaci (višedimenzionalni nizovi)

## Zadatak 1

Evidencija bodova sa zadaća. Red je student, kolona je zadaća, a broj kolona je `const int BROJ_ZADACA = 3;`.

Napiši:

- `void unesi(int bodovi[][BROJ_ZADACA], int brojStudenata)`
- `void ispisi(const int bodovi[][BROJ_ZADACA], int brojStudenata)` ispisuje tabelu, svaki student u svom redu
- `double prosjekStudenta(const int bodovi[][BROJ_ZADACA], int student)` vraća prosjek jednog reda
- `double prosjekZadace(const int bodovi[][BROJ_ZADACA], int brojStudenata, int zadaca)` vraća prosjek jedne kolone
- `int najboljiStudent(const int bodovi[][BROJ_ZADACA], int brojStudenata)` vraća indeks studenta sa najvećim prosjekom (pri izjednačenju prvi)

Zašto `prosjekStudenta` ne treba broj studenata, a `prosjekZadace` treba?

Testiraj za 4 studenta: `{{10, 8, 9}, {5, 7, 6}, {10, 10, 8}, {0, 4, 10}}`. Najbolji je student sa indeksom 2.

---

## Zadatak 2

Data je kvadratna matrica dimenzija `N × N`, gdje je `const int N = 3;`.

Napiši:

- `int zbirGlavne(const int m[][N])` vraća zbir elemenata na glavnoj dijagonali (gore lijevo → dolje desno)
- `int zbirSporedne(const int m[][N])` vraća zbir elemenata na sporednoj dijagonali (gore desno → dolje lijevo)
- `int kolonaNajmanjegZbira(const int m[][N])` vraća indeks kolone sa najmanjim zbirom

Za dijagonale je dovoljna jedna petlja: u kakvoj su vezi red i kolona elemenata na svakoj od njih?

Za `{{1, 2, 3}, {4, 5, 6}, {7, 8, 0}}` rezultat je: glavna `6`, sporedna `15`, kolona `2`.

---

## Zadatak 3

Napiši `void transponuj(int m[][N])` koja transponuje kvadratnu matricu na mjestu, bez pomoćne matrice. Svaki par elemenata zamijeni samo jednom: šta se desi ako unutrašnja petlja krene od `0`?

Napiši `bool simetricna(const int m[][N])` koja provjerava da li je `m[i][j] == m[j][i]` za sve `i` i `j`. Čim se nađe par koji se razlikuje, funkcija se završava.

Za `{{1, 2, 3}, {4, 5, 6}, {7, 8, 9}}` rezultat transponovanja je `{{1, 4, 7}, {2, 5, 8}, {3, 6, 9}}`, a matrica nije simetrična. Testiraj i simetričnu matricu `{{1, 2, 3}, {2, 5, 6}, {3, 6, 9}}`: šta se s njom desi nakon transponovanja?

---

## Zadatak 4

Kino sala je matrica znakova sa `const int BROJ_SJEDISTA = 6;` kolona: `'.'` je slobodno, a `'X'` zauzeto sjedište.

Napiši:

- `void ispisiSalu(const char sala[][BROJ_SJEDISTA], int brojRedova)`
- `int brojSlobodnih(const char sala[][BROJ_SJEDISTA], int brojRedova)`
- `bool pronadjiDvaSusjedna(const char sala[][BROJ_SJEDISTA], int brojRedova, int& red, int& kolona)` pronalazi prva dva slobodna sjedišta jedno pored drugog u istom redu. Preko izlaznih parametara vraća red i kolonu lijevog sjedišta, a `false` ako takvog para nema. Pazi da ne izađeš iz granica reda.

U `main` ponavljaj: pronađi par, označi oba sjedišta sa `'X'` i ispiši salu, sve dok ima slobodnih parova.

Testiraj za:

```
X . X X . X
X X X . . X
. . X X X .
```

Prvi par je red `1`, kolona `3`, a drugi red `2`, kolona `0`. Na kraju ostaju 3 slobodna sjedišta.

---

## Zadatak 5

Studenti nemaju isti broj ocjena, pa se evidencija čuva u `vector<vector<int>> ocjene`: red `i` sadrži sve ocjene studenta `i`.

Napiši:

- `void dodajStudenta(vector<vector<int>>& ocjene)` dodaje studenta bez ocjena (prazan red)
- `bool dodajOcjenu(vector<vector<int>>& ocjene, int student, int ocjena)` vraća `false` ako student ne postoji ili ocjena nije između 5 i 10
- `void ispisi(const vector<vector<int>>& ocjene)` ispisuje ocjene i prosjek svakog studenta, a za studenta bez ocjena poruku
- `vector<double> prosjeci(const vector<vector<int>>& ocjene)` vraća prosjek svakog studenta (`0` ako nema ocjena)
- `int najviseOcjena(const vector<vector<int>>& ocjene)` vraća indeks studenta sa najviše ocjena, a `-1` za praznu evidenciju

Testiraj za `{{8, 9}, {}, {10, 7, 6}}`: prosjeci su `8.5`, `0` i `7.66667`, a najviše ocjena ima student sa indeksom 2. Testiraj i praznu evidenciju.
