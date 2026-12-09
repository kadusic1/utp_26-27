#include <iostream>

using namespace std;

int ocjena(float bodovi) {
    if (bodovi < 0 || bodovi > 100) {
        return -1; // neispravan ulaz
    }
    // "< 55" a ne "<= 54": inace 54.5 ne bi upao ni u jedan opseg
    if (bodovi < 55) return 5;
    if (bodovi < 65) return 6;
    if (bodovi < 75) return 7;
    if (bodovi < 85) return 8;
    if (bodovi < 95) return 9;
    return 10;
}

int main() {
    cout << "30 -> " << ocjena(30) << "\n";     // 5
    cout << "55 -> " << ocjena(55) << "\n";     // 6
    cout << "74.5 -> " << ocjena(74.5) << "\n"; // 7
    cout << "100 -> " << ocjena(100) << "\n";   // 10
    cout << "-5 -> " << ocjena(-5) << "\n";     // -1
    cout << "120 -> " << ocjena(120) << "\n";   // -1
    return 0;
}
