#include <cstring>
#include <iostream>

using namespace std;

int main() {

    int niztest[] = {1,666,3};
    cout << niztest << "\n";
    cout << *niztest << "\n";
    cout << niztest+1 << "\n";
    cout << *(niztest+1) << "\n";



    // C-string je niz znakova (char) koji zavrsava znakom '\0' (terminator, ASCII 0)
    // "Zen" u memoriji: 'Z' 'e' 'n' '\0'
    char grad[] = "Zen";
    for (int i = 0; i < 4; i++) {
        cout << "grad[" << i << "] = " << (int)grad[i] << "\n"; // 90 101 110 0
    }

    // Deklaracija i inicijalizacija
    char a[] = "Zenica";                // velicina 7: kompajler dodaje '\0'
    char b[10] = "Zenica";              // velicina 10, ostatak popunjen sa '\0'
    char c[] = {'Z', 'e', 'n', '\0'};   // znak po znak, terminator se pise rucno
    const char* d = "Sarajevo";         // pokazivac na string literal (Poglavlje 11)
    cout << a << " " << b << " " << c << " " << d << "\n";

    // strlen: broji znakove do '\0' (bez terminatora)
    // sizeof: velicina cijelog niza u bajtovima (sa terminatorom i viskom)
    cout << "strlen(a) = " << strlen(a) << ", sizeof(a) = " << sizeof(a) << "\n"; // 6, 7
    cout << "strlen(b) = " << strlen(b) << ", sizeof(b) = " << sizeof(b) << "\n"; // 6, 10

    // Unos
    char rijec[20];
    cout << "Unesi jednu rijec: ";
    cin >> rijec;   // cita do prvog razmaka
    cin.ignore();   // preskace '\n' koji je ostao poslije cin >>

    char recenica[50];
    cout << "Unesi recenicu: ";
    cin.getline(recenica, 50); // cita cijeli red sa razmacima, '\n' uklanja

    char ime[20];
    cout << "Unesi ime: ";
    cin.get(ime, 20); // isto kao getline, ali '\n' OSTAVLJA u ulazu
    cin.get();        // zato ga rucno pokupimo

    cout << "[" << rijec << "] [" << recenica << "] [" << ime << "]\n";

    // Rucno kopiranje: znak po znak, pa terminator
    // (niz se ne moze kopirati dodjelom: kopija = a; ne radi)
    char kopija[20];
    int i = 0;
    while (a[i] != '\0') {
        kopija[i] = a[i];
        i++;
    }
    kopija[i] = '\0'; // bez ovoga ispis ide dalje u smece
    cout << "Kopija: " << kopija << "\n"; // Zenica

    // Rucno spajanje: idemo na kraj prvog, pa dopisujemo drugi
    char spojeno[30] = "Zenica";
    const char* dodatak = " - Sarajevo";
    int kraj = strlen(spojeno); // indeks gdje je '\0'
    int j = 0;
    while (dodatak[j] != '\0') {
        spojeno[kraj + j] = dodatak[j];
        j++;
    }
    spojeno[kraj + j] = '\0';
    cout << "Spojeno: " << spojeno << "\n"; // Zenica - Sarajevo
    return 0;
}
