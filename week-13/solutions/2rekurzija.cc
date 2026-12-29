#include <iostream>
#include <string>

using namespace std;

// 1. najmanji problem: jedan znak ili nijedan -> jeste; krajevi razliciti -> nije
// 2. smanjenje: odbacimo prvi i zadnji znak
// 3. fali: nista, krajeve smo vec uporedili
bool palindrom(const string& s) {
    int n = s.length();
    if (n <= 1) return true;
    if (s[0] != s[n - 1]) return false;   // ne moramo gledati dalje
    return palindrom(s.substr(1, n - 2)); // od indeksa 1, n - 2 znaka: "kapak" -> "apa"
}

// 1. bazni slucaj SAMO JEDNO SLOVO klasifikovat cemo kao palindrom
// npr. palindrom("a")

// 2. bazni slucaj a i exit case
// Ako vidimo da nam prvo i zadnje slovo nije isto -> dalje nemamo razloga
// da provjeravamo
// npr. palindrom("programiranje")
// string rijec = "programiranje";
// rijec[0] = 'p'
// rijec[1] = 'r' itd... Dakle string je samo niz
// n - duzina
// rijec[0] = 'p'
// rijec[n-1] = 'e'
// Vidimo da 'p' != 'e'

// 3. Rijec koja jest palindrom npr. kapak
// palindrom("kapak")
// n = 5
// Linija 11: Da li je duzina <= 1 tj. n <= 1 tj. 5 <= 1
// Linija 12: Poredimo prvo i zadnje slovo: rijec (tj. string s)
// s[0] = k, s[4] = k DA LI JE JEDNAKO?

// Utvrdili smo u rijeci kapak da je prvo i zadnje slovo jednako
// Pa sad rekurzivno pozivamo funkciju palnidrom("apa") - rekurzivni poziv
// Isto kao gore duzina nije <= 1 a prvo i zadnje slovo su isto
// palindrom("p") duzina jeste <= 1 vracamo true.
// 

int main() {
    // "kapak": k == k -> "apa": a == a -> "p": baza, true
    cout << "--- Zadatak 2: palindrom (1 = jeste, 0 = nije) ---\n";
    cout << "kapak: " << palindrom("kapak") << "\n"; // 1
    cout << "potop: " << palindrom("potop") << "\n"; // 1
    cout << "kod: " << palindrom("kod") << "\n";     // 0
    cout << "a: " << palindrom("a") << "\n";         // 1
    cout << "prazan: " << palindrom("") << "\n";     // 1
    return 0;
}

// niz[5] = {0, 4, 3, 2, 10}
// Sta znaci pretraga niza? Prodjemo kroz niz i nadjemo neki element
// Najjednostavnija pretraga je da idemo kroz niz samo petljon npr. trazimo
// element 3
