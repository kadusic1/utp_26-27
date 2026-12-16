# Sedmica 11: Zadaci

## Zadatak 1

Napiši `void unesi(int niz[], int n)` koja učitava `n` ocjena sa tastature.

Napiši funkciju koja provjerava da li su sve ocjene u nizu između 5 i 10 i vraća `bool` (zastavica). Uradi dvije verzije:

- a) funkcija prima niz i njegovu veličinu. Veličinu izračunaj sa `sizeof` prije poziva funkcije. Zašto se ne može izračunati unutar funkcije?
- b) funkcija koristi range-based `for` petlju

Testiraj za `{8, 10, 7, 9, 4}` (`false`).

## Zadatak 2

Evidencija bodova studenata. Kapacitet je `const int KAPACITET = 10;`, a broj unesenih studenata čuva se u brojaču `n` (djelimično popunjen niz).

Napiši:

- `void unesi(int bodovi[], int& n)` traži unos bodova dok korisnik ne unese `-1` ili dok niz nije pun
- `float prosjek(const int bodovi[], int n)` vraća `0` za prazan niz
- `int indeksNajveceg(const int bodovi[], int n)`
- `bool umetni(int bodovi[], int& n, int pozicija, int vrijednost)` vraća `false` ako je niz pun ili je pozicija neispravna

Testiraj prazan i pun niz.

---

## Zadatak 3

Napiši `void rotirajLijevo(int niz[], int n)` koja pomjera svaki element za jedno mjesto ulijevo, a prvi element stavlja na kraj. Za `{1, 2, 3, 4, 5}` rezultat je `{2, 3, 4, 5, 1}`. Prvi element sačuvaj prije pomjeranja, jer ga prvo pomjeranje prepiše.

Napiši `void rotirajDesno(int niz[], int n)` koja radi isto, ali udesno: `{1, 2, 3, 4, 5}` → `{5, 1, 2, 3, 4}`.

Napiši `void ispisi(const int niz[], int n)` i ispiši niz prije i poslije svake rotacije.

## Zadatak 4

Napiši `void razdvoji(const int ulaz[], int n, int parni[], int& brParnih, int neparni[], int& brNeparnih)` koja u jednom prolazu kroz `ulaz` stavlja parne elemente na kraj niza `parni`, a neparne na kraj niza `neparni`.

Za `{5, 2, 9, 4, 7, 6}` rezultat je `parni = {2, 4, 6}`, `brParnih = 3`, `neparni = {5, 9, 7}`, `brNeparnih = 3`. Ispiši oba niza u `main`.

Testiraj i niz sa negativnim brojevima `{-3, -2, 0, 1}`: koliko je parnih?
