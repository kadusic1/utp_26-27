#include <cstring>
#include <iostream>

using namespace std;

void obrni(char s[]) {
    int i = 0;
    int j = strlen(s) - 1; // zadnji znak prije '\0'
    while (i < j) {         // za "" je j = -1, za jedan znak i == j: petlja se ne izvrsi
        char tmp = s[i];
        s[i] = s[j];
        s[j] = tmp;
        i++;
        j--;
    }
}

int main() {
    char test1[] = "Zenica";
    char test2[] = "";
    char test3[] = "A";

    obrni(test1);
    obrni(test2);
    obrni(test3);
    cout << "\"Zenica\" -> \"" << test1 << "\"\n"; // "acineZ"
    cout << "\"\"       -> \"" << test2 << "\"\n"; // ""
    cout << "\"A\"      -> \"" << test3 << "\"\n"; // "A"

    char recenica[100];
    cout << "\nUnesi recenicu: ";
    cin.getline(recenica, 100); // cita i razmake, za razliku od cin >>
    obrni(recenica);
    cout << "Obrnuto: " << recenica << "\n";
    return 0;
}
