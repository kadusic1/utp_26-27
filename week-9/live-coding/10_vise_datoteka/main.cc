#include <iostream>
#include "obim.h"
#include "obim.h" // dupli include, guard ga ignorise

// Bez #include "obim.h" -> 'obim' was not declared (kompajler)
// g++ main.cc bez obim.cc -> undefined reference to 'obim' (linker)

int main() {
    std::cout << "Obim kruga r=2: " << obim(2) << "\n";
    return 0;
}
