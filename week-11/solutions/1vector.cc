#include <iostream>
#include <string>
#include <vector>

using namespace std;

void dodaj(vector<string>& imena, vector<int>& ocjene, string ime, int ocjena) {
    imena.push_back(ime);
    ocjene.push_back(ocjena); // isti indeks u oba vektora
}

bool obrisi(vector<string>& imena, vector<int>& ocjene, string ime) {
    for (size_t i = 0; i < imena.size(); i++) {
        if (imena[i] == ime) {
            imena.erase(imena.begin() + i);
            ocjene.erase(ocjene.begin() + i); // obavezno i iz drugog vektora
            return true;
        }
    }
    return false;
}

void ispisi(const vector<string>& imena, const vector<int>& ocjene) {
    cout << "Evidencija (" << imena.size() << " studenata):\n";
    for (size_t i = 0; i < imena.size(); i++) {
        cout << "  [" << i << "] " << imena[i] << " - ocjena " << ocjene[i] << "\n";
    }
}

double izracunajProsjek(const vector<int>& ocjene) {
    if (ocjene.empty()) return 0;
    int suma = 0;
    for (int x : ocjene) {
        suma += x;
    }
    return (double)suma / ocjene.size();
}

int najbolji(const vector<int>& ocjene) {
    if (ocjene.empty()) return -1;
    int maxI = 0;
    for (size_t i = 1; i < ocjene.size(); i++) {
        if (ocjene[i] > ocjene[maxI]) maxI = i;
    }
    return maxI;
}

int main() {
    vector<string> imena;
    vector<int> ocjene;

    cout << "--- Prazna evidencija ---\n";
    cout << "Prosjek: " << izracunajProsjek(ocjene) << "\n";        // 0
    cout << "Indeks najboljeg: " << najbolji(ocjene) << "\n";       // -1

    cout << "\n--- Dodavanje ---\n";

    dodaj(imena, ocjene, "Ucenik1", 8);
    dodaj(imena, ocjene, "Ucenik2", 10);
    dodaj(imena, ocjene, "Ucenik3", 7);
    ispisi(imena, ocjene);

    cout << "Prosjek: " << izracunajProsjek(ocjene) << "\n";
    int b = najbolji(ocjene);
    cout << "Najbolji: " << imena[b] << " (ocjena " << ocjene[b] << ")\n";

    cout << "\n--- Brisanje (1 = obrisan, 0 = nema ga) ---\n";
    cout << "Brisem Ucenik2: " << obrisi(imena, ocjene, "Ucenik2") << "\n";
    cout << "Brisem Ucenik5: " << obrisi(imena, ocjene, "Ucenik5") << "\n"; // 0
    ispisi(imena, ocjene);
    return 0;
}
