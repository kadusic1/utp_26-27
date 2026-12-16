#include <iostream>

using namespace std;

void ispisi(const int niz[], int n) {
    cout << "{";
    for (int i = 0; i < n; i++) {
        cout << niz[i];
        if (i < n - 1) cout << ", ";
    }
    cout << "}";
}

void razdvoji(const int ulaz[], int n, int parni[], int& brParnih, int neparni[], int& brNeparnih) {
    brParnih = 0;
    brNeparnih = 0;
    for (int i = 0; i < n; i++) {
        // provjeravamo % 2 == 0, a ne % 2 == 1: za negativne brojeve -3 % 2 je -1
        if (ulaz[i] % 2 == 0) {
            parni[brParnih] = ulaz[i];
            brParnih++;
        } else {
            neparni[brNeparnih] = ulaz[i];
            brNeparnih++;
        }
    }
}

void test(const int ulaz[], int n) {
    // u najgorem slucaju su svi elementi parni (ili svi neparni)
    int parni[100], neparni[100];
    int brParnih, brNeparnih;

    razdvoji(ulaz, n, parni, brParnih, neparni, brNeparnih);

    cout << "Ulaz: ";
    ispisi(ulaz, n);
    cout << "\n  parni = ";
    ispisi(parni, brParnih);
    cout << ", brParnih = " << brParnih;
    cout << "\n  neparni = ";
    ispisi(neparni, brNeparnih);
    cout << ", brNeparnih = " << brNeparnih << "\n";
}

int main() {
    int a[] = {5, 2, 9, 4, 7, 6};
    test(a, sizeof(a) / sizeof(a[0])); // parni {2, 4, 6}, neparni {5, 9, 7}

    int b[] = {-3, -2, 0, 1};
    test(b, sizeof(b) / sizeof(b[0])); // parni {-2, 0}: 2 parna, nula je paran broj
    return 0;
}
