# Sedmica 11: Zadaci (vektori)

## Zadatak 1

Evidencija jedne grupe studenata. Broj studenata nije unaprijed poznat i mijenja se tokom rada. Ime i ocjena čuvaju se u dva paralelna vektora, `vector<string> imena` i `vector<int> ocjene`: isti indeks pripada istom studentu.

Napiši:

- `void dodaj(vector<string>& imena, vector<int>& ocjene, string ime, int ocjena)`
- `bool obrisi(vector<string>& imena, vector<int>& ocjene, string ime)` pronađe indeks studenta linearnom pretragom, a ako ga nema vraća `false`. Briše iz oba vektora na istoj poziciji.
- `void ispisi(const vector<string>& imena, const vector<int>& ocjene)`
- `double izracunajProsjek(const vector<int>& ocjene)`
- `int najbolji(const vector<int>& ocjene)` vraća indeks studenta sa najvećom ocjenom

Prazna evidencija nema prosjeka ni najboljeg studenta: obradi i taj slučaj.

---

## Zadatak 2

Korisnik unosi ocjene sve dok ne označi kraj ulaza (Ctrl+D). Ocjene van opsega 5–10 odbaci uz poruku. Ispiši:

- broj ispravnih ocjena, prosjek, najmanju i najveću
- broj položenih (6 i više)
- medijanu: sortiraj kopiju, original se ne smije promijeniti. Za neparan broj elemenata to je srednji, a za paran prosjek dva srednja.
- najčešću ocjenu pomoću niza brojača (pri izjednačenju manja)

Ako nema nijedne ispravne ocjene, ispiši poruku i završi. Testiraj i jednu ocjenu i slučaj kada su sve ocjene iste.
