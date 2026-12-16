#include <algorithm>
#include <iostream>
#include <numeric>
#include <stdexcept>
#include <vector>

using namespace std;

// Niz ima fiksnu velicinu, vektor raste i smanjuje se tokom rada

void ispisi(const vector<int>& v) {
    cout << "size = " << v.size() << ": ";
    for (size_t i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << "\n";
}

// Tri nacina prosljedjivanja
void poVrijednosti(vector<int> v) { // kopija, izmjena se gubi
    v[0] = 100;
}

int zbir(const vector<int>& v) { // bez kopije, samo cita
    int s = 0;
    for (int x : v) {
        s += x;
    }
    return s;
}

void udvostruci(vector<int>& v) { // bez kopije, mijenja original
    for (int& x : v) {
        x *= 2;
    }
}

// Vektor se moze vratiti iz funkcije (niz ne moze)
vector<int> parni(const vector<int>& v) {
    vector<int> rezultat;
    for (int x : v) {
        if (x % 2 == 0) rezultat.push_back(x);
    }
    return rezultat;
}

int main() {
    // Deklaracija i inicijalizacija
    vector<int> a;             // prazan, size 0
    vector<int> b(5);          // 0 0 0 0 0
    vector<int> c(5, 7);       // 7 7 7 7 7
    vector<int> d = {1, 2, 3}; // 1 2 3
    vector<int> e{1, 2, 3};    // isto kao d
    vector<int> f{5};          // JEDAN element 5, nije isto sto i f(5)!
    vector<int> g(d);          // kopija od d
    vector<int> h = d;         // isto: kopija (kod niza ne radi)
    ispisi(a);
    ispisi(b);
    ispisi(c);
    ispisi(e);
    ispisi(f);
    ispisi(g);
    ispisi(h);

    // Pristup: v[i] ne provjerava granice, v.at(i) provjerava
    vector<int> ocjene = {8, 10, 7, 9, 6};
    cout << ocjene[1] << " " << ocjene.at(1) << "\n"; // 10 10
    try {
        cout << ocjene.at(5) << "\n"; // indeks 5 ne postoji
        cout << "Ovo se ne ispisuje.\n";
    } catch (const out_of_range&) {
        cout << "Greska: indeks van granica\n";
    }

    // Dodavanje i uklanjanje na kraju
    vector<int> v;

    // push_back(x): dodaje x na kraj, size raste za 1
    v.push_back(4);  // 4
    v.push_back(8);  // 4 8
    v.push_back(15); // 4 8 15

    // pop_back(): uklanja zadnji element, size pada za 1 (prazan vektor ne smije!)
    v.pop_back(); // 4 8

    // front() = v[0], back() = v[v.size() - 1]
    cout << v.front() << " " << v.back() << "\n"; // 4 8

    // resize(n): postavlja size na n; novi elementi su 0, visak se odbacuje
    v.resize(4); // 4 8 0 0
    v.resize(2); // 4 8

    // resize(n, x): isto, ali novi elementi imaju vrijednost x
    v.resize(5, 9); // 4 8 9 9 9

    // assign(n, x): brise stari sadrzaj i stavlja n elemenata vrijednosti x
    v.assign(3, 1); // 1 1 1

    // clear(): uklanja sve elemente, size postaje 0
    v.clear();
    ispisi(v); // size = 0:

    // Umetanje i brisanje u sredini: pozicija se zadaje iteratorom v.begin() + indeks
    v = {10, 20, 30, 40};

    // insert(pozicija, x): umece x ispred pozicije, ostali se pomjeraju udesno
    v.insert(v.begin() + 1, 15); // 10 15 20 30 40

    // erase(pozicija): brise element na poziciji, ostali se pomjeraju ulijevo
    v.erase(v.begin() + 3); // 10 15 20 40
    v.erase(v.begin());     // 15 20 40
    ispisi(v);

    // size = koliko ima elemenata, capacity = za koliko ima mjesta
    vector<int> rast;
    for (int i = 0; i < 10; i++) {
        rast.push_back(i);
        cout << rast.size() << "/" << rast.capacity() << " "; // 1/1 2/2 3/4 4/4 5/8 ... (zavisi od kompajlera)
    }
    cout << "\n";

    // Prolazak kroz vektor
    for (size_t i = 0; i < ocjene.size(); i++) { // treba pozicija
        cout << i << ":" << ocjene[i] << " ";
    }
    cout << "\n";
    for (int x : ocjene) { // treba samo vrijednost
        cout << x << " ";
    }
    cout << "\n";
    for (int& x : ocjene) { // treba izmijeniti element
        x++;
    }
    for (auto it = ocjene.begin(); it != ocjene.end(); ++it) { // iterator
        cout << *it << " "; // 9 11 8 10 7
    }
    cout << "\n";

    // Vektor kao parametar i povratna vrijednost
    vector<int> p = {1, 2, 3, 4};
    poVrijednosti(p);
    ispisi(p);                   // 1 2 3 4, original nepromijenjen
    cout << zbir(p) << "\n";     // 10
    udvostruci(p);
    ispisi(p);                   // 2 4 6 8
    ispisi(parni({5, 2, 9, 4})); // 2 4

    // Algoritmi standardne biblioteke: primaju opseg [begin, end)
    vector<int> s = {5, 3, 8, 3, 1};

    // accumulate(pocetak, kraj, pocetna): pocetna + zbir svih elemenata (<numeric>)
    // 0 + 5 + 3 + 8 + 3 + 1 = 20
    cout << accumulate(s.begin(), s.end(), 0) << "\n"; // 20

    // count(pocetak, kraj, x): koliko elemenata je jednako x
    // {5, 3, 8, 3, 1} -> 3 se pojavljuje 2 puta
    cout << count(s.begin(), s.end(), 3) << "\n"; // 2

    // find(pocetak, kraj, x): iterator na prvi element jednak x, ili end() ako ga nema
    auto nadjen = find(s.begin(), s.end(), 8);
    if (nadjen != s.end()) {
        cout << "8 je na indeksu " << nadjen - s.begin() << "\n"; // 2
    }

    // reverse(pocetak, kraj): obrce redoslijed na mjestu
    reverse(s.begin(), s.end()); // 1 3 8 3 5

    // sort(pocetak, kraj): sortira rastuce na mjestu
    sort(s.begin(), s.end()); // 1 3 3 5 8
    ispisi(s);

    // binary_search(pocetak, kraj, x): true ako x postoji; radi SAMO na sortiranom
    cout << binary_search(s.begin(), s.end(), 5) << "\n"; // 1 (true)
    cout << binary_search(s.begin(), s.end(), 7) << "\n"; // 0 (false)
    return 0;
}
