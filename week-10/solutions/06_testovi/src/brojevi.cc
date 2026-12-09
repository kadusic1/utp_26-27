#include "brojevi.h"

bool prost(int n) {
    if (n < 2) {
        return false; // 0, 1 i negativni nisu prosti
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
    // for (int i = 2; i * i < n; i++) // pokvaren uslov -> prost(9) = true -> GDB (vidi README)
}

// Euklidov algoritam
int nzd(int a, int b) {
    if (a <= 0 || b <= 0) {
        return -1; // neispravan ulaz
    }
    while (b != 0) {
        int ostatak = a % b;
        a = b;
        b = ostatak;
    }
    return a;
}
