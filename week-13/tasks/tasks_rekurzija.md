# Sedmica 13: Zadaci (rekurzija)

Za svaki zadatak prvo odgovori:

1. Koji je najmanji problem, kojem odmah znam odgovor?
2. Kako da problem smanjim?
3. Ako već imam rješenje manjeg problema, šta još fali?

---

## Zadatak 1

Napiši rekurzivnu funkciju `int zbirCifara(int n)` koja vraća zbir cifara broja `n >= 0`.

Posljednja cifra je `n % 10`, a ostatak broja `n / 10`.

Testiraj: `zbirCifara(507)` je `12`, `zbirCifara(7)` je `7`, a `zbirCifara(0)` je `0`. Koliko poziva se nalazi na steku u trenutku kad se dostigne bazni slučaj za `507`?

---

## Zadatak 2

Palindrom je riječ koja se isto čita s obje strane. Napiši rekurzivnu funkciju `bool palindrom(const string& s)` koja provjerava da li je string palindrom.

Uporedi prvi i zadnji znak, a ostatak provjeri istom funkcijom. String bez prvog i zadnjeg znaka je `s.substr(1, s.length() - 2)`.

Ova funkcija ima dva bazna slučaja: kada odmah znamo da riječ jeste palindrom, a kada da nije?

Testiraj: `"kapak"`, `"potop"` i `"evoove"` ("evo ove") jesu, `"kod"` nije. Testiraj i `"a"` i prazan string: oba jesu palindromi.

---

## Zadatak 3

**Šta je binarna pretraga?** Zamisli da u rječniku tražiš riječ "potop". Ne listaš stranicu po stranicu, nego otvoriš na sredini. Ako si na slovu M, "potop" je sigurno iza, pa prednju polovinu više ne gledaš. Sa ostatkom ponoviš isto.

Tako radi i binarna pretraga u **sortiranom** nizu:

1. Pogledaj srednji element.
2. Ako je to traženi, gotovo.
3. Ako je traženi manji, nastavi samo u lijevoj polovini, a ako je veći, samo u desnoj.
4. Ako više nema elemenata, traženog nema u nizu.

Primjer: tražimo `16`. U zagradama je dio niza koji još gledamo.

```
indeks:     0   1   2   3   4   5   6

1. korak: [ 2   5   8  12  16  23  38 ]   srednji je 12, 16 je veći  -> desno
2. korak:   2   5   8  12 [16  23  38 ]   srednji je 23, 16 je manji -> lijevo
3. korak:   2   5   8  12 [16] 23  38     srednji je 16              -> nađen, indeks 4
```

Granice tog dijela su `lijevi` i `desni`, a srednji indeks je `(lijevi + desni) / 2`. Ako niz nije sortiran, ne znamo koju polovinu smijemo odbaciti, pa pretraga ne radi.

**Zadatak:** Niz je sortiran rastuće. Napiši rekurzivnu funkciju `int binarnaPretraga(const int niz[], int lijevi, int desni, int trazeno)` koja vraća indeks traženog elementa, a `-1` ako ga nema.

Testiraj za `{2, 5, 8, 12, 16, 23, 38}`: `23` je na indeksu `5`, `2` na indeksu `0`, a za `7` je rezultat `-1`.

Koliko najviše poziva treba za ovaj niz, a koliko otprilike za milion elemenata? Zašto ovdje dubina steka nije problem?
