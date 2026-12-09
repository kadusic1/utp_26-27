# Sedmica 10: Zadaci za samostalan rad

## Zadatak 1

Napiši `int ocjena(float bodovi)` koja pretvara bodove u ocjenu: 0–54 → 5, 55–64 → 6, 65–74 → 7, 75–84 → 8, 85–94 → 9, 95–100 → 10. Za bodove van 0–100 vraća `-1`. Pozovi je za `30`, `55`, `74.5`, `100`, `-5` i `120`.

## Zadatak 2

Napiši `void ispisiTemperaturu(float celzijus)` koja ispisuje temperaturu u Celzijusima i Farenhajtima (`F = C * 9 / 5 + 32`). Za temperaturu ispod `-273.15` ispiše grešku i izađe sa `return;`.

Napiši `void provjeriPin(int pin)` koja prekida program sa `exit(1)` ako `pin` nije četverocifren.

## Zadatak 3

Program računa račun u prodavnici. Napiši:

- `int unesiKolicinu()` traži unos dok nije između 1 i 100 (`do-while`)
- `float unesiCijenu()` traži unos dok nije veća od 0 (`do-while`)
- `float ukupno(int kolicina, float cijena)`
- `void ispisiStavku(int redniBroj, int kolicina, float cijena)`

U `main` unesi 5 stavki, ispiši svaku, a na kraju ispiši ukupan iznos računa i najskuplju stavku. U `main` nema `cin`.

## Zadatak 4

Prototipovi iznad `main`, definicije ispod.

Napiši preopterećenu funkciju `povrsina` za kvadrat `(int a)`, pravougaonik `(int a, int b)` i trougao `(float a, float h)`.

Napiši `float cijenaKarte(float osnovna, int godine = 30)`: djeca ispod 12 godina plaćaju pola, penzioneri od 65 godina plaćaju 30% manje. Pozovi je sa jednim i sa dva argumenta.

## Zadatak 5

Napiši `void podijeli(int a, int b, int& kolicnik, int& ostatak)`. Ispiši oba rezultata u `main`.

Napiši `void zamijeni(int& a, int& b)` i pomoću nje `void sortiraj(int& a, int& b, int& c)` koja poreda tri broja od najmanjeg do najvećeg.

Napiši `int sljedeciBrojNarudzbe()` koja pomoću `static` varijable vraća `1`, `2`, `3`... pri svakom pozivu.

## Zadatak 6

Napiši funkcije `bool prost(int n)` i `int nzd(int a, int b)` (najveći zajednički djelilac, `-1` ako je neki broj manji ili jednak 0). Stavi prototipove u `include/brojevi.h` sa include guardom, a definicije u `src/brojevi.cc`.

U `src/main.cc` napiši `testProst()` i `testNzd()`: normalni slučajevi, granični slučajevi (`0`, `1`, `2`, `nzd(7, 7)`, `nzd(1, 9)`) i neispravan ulaz (negativni brojevi).

Kompajliraj sa `-g`, a ako test padne, pronađi grešku pomoću GDB-a.

