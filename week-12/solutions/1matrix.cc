#include <iostream>

using namespace std;

const int BROJ_ZADACA = 3;

void unesi(int bodovi[][BROJ_ZADACA], int brojStudenata) {
    for (int student = 0; student < brojStudenata; student++) {
        for (int zadaca = 0; zadaca < BROJ_ZADACA; zadaca++) {
            cout << "Student " << student << ", zadaca " << zadaca << ": ";
            cin >> bodovi[student][zadaca];
        }
    }
}

void ispisi(const int bodovi[][BROJ_ZADACA], int brojStudenata) {
    for (int student = 0; student < brojStudenata; student++) {
        cout << "Student " << student << ":\t";
        for (int zadaca = 0; zadaca < BROJ_ZADACA; zadaca++) {
            cout << bodovi[student][zadaca] << "\t";
        }
        cout << "\n";
    }
}

// Red je fiksan, mijenja se kolona. Broj kolona je konstanta,
// pa broj studenata ovdje nije potreban
double prosjekStudenta(const int bodovi[][BROJ_ZADACA], int student) {
    int suma = 0;
    for (int zadaca = 0; zadaca < BROJ_ZADACA; zadaca++) {
        suma += bodovi[student][zadaca];
    }
    return (double)suma / BROJ_ZADACA;
}

// Kolona je fiksna, mijenja se red: moramo znati koliko redova ima
double prosjekZadace(const int bodovi[][BROJ_ZADACA], int brojStudenata, int zadaca) {
    if (brojStudenata == 0) return 0; // nema dijeljenja nulom
    int suma = 0;
    for (int student = 0; student < brojStudenata; student++) {
        suma += bodovi[student][zadaca];
    }
    return (double)suma / brojStudenata;
}

int najboljiStudent(const int bodovi[][BROJ_ZADACA], int brojStudenata) {
    if (brojStudenata == 0) return -1;
    int maxI = 0;
    for (int student = 1; student < brojStudenata; student++) {
        // strogo vece: pri izjednacenju ostaje prvi
        if (prosjekStudenta(bodovi, student) > prosjekStudenta(bodovi, maxI)) maxI = student;
    }
    return maxI;
}

void izvjestaj(const int bodovi[][BROJ_ZADACA], int brojStudenata) {
    ispisi(bodovi, brojStudenata);
    for (int student = 0; student < brojStudenata; student++) {
        cout << "Prosjek studenta " << student << ": " << prosjekStudenta(bodovi, student) << "\n";
    }
    for (int zadaca = 0; zadaca < BROJ_ZADACA; zadaca++) {
        cout << "Prosjek zadace " << zadaca << ": " << prosjekZadace(bodovi, brojStudenata, zadaca) << "\n";
    }
    cout << "Najbolji student: " << najboljiStudent(bodovi, brojStudenata) << "\n";
}

int main() {
    int bodovi[][BROJ_ZADACA] = {{10, 8, 9}, {5, 7, 6}, {10, 10, 8}, {0, 4, 10}};
    int n = sizeof(bodovi) / sizeof(bodovi[0]); // 48 / 12 = 4 reda, radi samo ovdje u main

    cout << "--- Test ---\n";
    izvjestaj(bodovi, n);
    // studenti: 9, 6, 9.33333, 4.66667
    // zadace:   6.25, 7.25, 8.25
    // najbolji: 2

    cout << "\n--- Unos ---\n";
    unesi(bodovi, n);
    izvjestaj(bodovi, n);
    return 0;
}
