// https://cpp0x.pl/dokumentacja/standard-C++/vector/begin/846
// https://cpp0x.pl/dokumentacja/standard-C++/vector/end/848
// https://www.codewars.com/kata/5a523566b3bfa84c2e00010b

#include <vector>
#include <algorithm>
using namespace std;

int minSum(vector<int> liczby) {
    sort(liczby.begin(), liczby.end()); 

    int suma = 0;
    int lewa = 0;                  // start od poczatku
    int prawa = liczby.size() - 1; // start od konca

    while (lewa < prawa) {
        suma = suma + liczby[lewa] * liczby[prawa]; // mnozymy najmniejsza z najwieksza
        lewa++;  // w prawo
        prawa--; // w lewo
    }

    return suma;
}
