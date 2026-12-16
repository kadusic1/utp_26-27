#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

double medijana(vector<int> v) { // po vrijednosti: sortiramo kopiju, original ostaje isti
    sort(v.begin(), v.end());
    int n = v.size();
    if (n % 2 == 1) return v[n / 2];
    return (v[n / 2 - 1] + v[n / 2]) / 2.0;
}

int najcesca(const vector<int>& ocjene) {
    int brojac[11] = {}; // brojac[x] = koliko puta se pojavila ocjena x (koristimo 5..10)
    for (int x : ocjene) {
        brojac[x]++;
    }
    int naj = 5;
    for (int o = 6; o <= 10; o++) {
        if (brojac[o] > brojac[naj]) naj = o; // strogo vece: pri izjednacenju ostaje manja
    }
    return naj;
}

int main() {
    vector<int> ocjene;
    int x;

    cout << "Unosi ocjene (Ctrl+D za kraj):\n";
    while (cin >> x) {
        if (x < 5 || x > 10) {
            cout << "Ocjena " << x << " nije u opsegu 5-10, odbacena\n";
            continue;
        }
        ocjene.push_back(x);
    }

    if (ocjene.empty()) {
        cout << "Nema ispravnih ocjena.\n";
        return 0;
    }

    int suma = 0, minO = ocjene[0], maxO = ocjene[0], polozenih = 0;
    for (int o : ocjene) {
        suma += o;
        if (o < minO) minO = o;
        if (o > maxO) maxO = o;
        if (o >= 6) polozenih++;
    }

    cout << "\nBroj ispravnih ocjena: " << ocjene.size() << "\n";
    cout << "Prosjek: " << (double)suma / ocjene.size() << "\n";
    cout << "Najmanja: " << minO << ", najveca: " << maxO << "\n";
    cout << "Polozenih: " << polozenih << "\n";
    cout << "Medijana: " << medijana(ocjene) << "\n";
    cout << "Najcesca: " << najcesca(ocjene) << "\n";

    cout << "Original (nesortiran): ";
    for (int o : ocjene) {
        cout << o << " ";
    }
    cout << "\n";
    return 0;
}
