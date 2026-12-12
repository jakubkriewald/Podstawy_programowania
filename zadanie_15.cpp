// https://www.codewars.com/kata/56abc5e63c91630882000057

#include <string>
using namespace std;

long long nextNumb(long long val) {
    long long x = val + 1;                   // liczba wieksza o 1

    for (; x <= 9876543210; x = x + 1) {     //
        if (x % 2 == 1) {                    // sprawdz czy nieparzysta
            if (x % 3 == 0) {                // sprawdz czy dzieli sie przez 3
                string s = to_string(x);     // napis
                int dlugosc = s.size();      // ile cyfr
                int zla = 0;                 

                if (dlugosc >= 2) {         
                    if (s[0] == s[1]) zla = 1; // porownujemy 1 z 2
                }
                if (dlugosc >= 3) {          // jak ma minimum 3 cyfry
                    if (s[0] == s[2]) zla = 1; // porownujemy 1 z 3
                    if (s[1] == s[2]) zla = 1; // porownujemy 2 z 3
                }
                if (dlugosc >= 4) {          // jak ma minimum 4 cyfry
                    if (s[0] == s[3]) zla = 1;
                    if (s[1] == s[3]) zla = 1;
                    if (s[2] == s[3]) zla = 1;
                }
                if (dlugosc >= 5) {          // dla 5 cyfr
                    if (s[0] == s[4]) zla = 1;
                    if (s[1] == s[4]) zla = 1;
                    if (s[2] == s[4]) zla = 1;
                    if (s[3] == s[4]) zla = 1;
                }
                if (dlugosc >= 6) {          // dla 6 cyfr
                    if (s[0] == s[5]) zla = 1;
                    if (s[1] == s[5]) zla = 1;
                    if (s[2] == s[5]) zla = 1;
                    if (s[3] == s[5]) zla = 1;
                    if (s[4] == s[5]) zla = 1;
                }
                if (dlugosc >= 7) {          // dla 7 cyfr
                    if (s[0] == s[6]) zla = 1;
                    if (s[1] == s[6]) zla = 1;
                    if (s[2] == s[6]) zla = 1;
                    if (s[3] == s[6]) zla = 1;
                    if (s[4] == s[6]) zla = 1;
                    if (s[5] == s[6]) zla = 1;
                }
                if (dlugosc >= 8) {          // dla 8 cyfr
                    if (s[0] == s[7]) zla = 1;
                    if (s[1] == s[7]) zla = 1;
                    if (s[2] == s[7]) zla = 1;
                    if (s[3] == s[7]) zla = 1;
                    if (s[4] == s[7]) zla = 1;
                    if (s[5] == s[7]) zla = 1;
                    if (s[6] == s[7]) zla = 1;
                }
                if (dlugosc >= 9) {          // dla 9 cyfr
                    if (s[0] == s[8]) zla = 1;
                    if (s[1] == s[8]) zla = 1;
                    if (s[2] == s[8]) zla = 1;
                    if (s[3] == s[8]) zla = 1;
                    if (s[4] == s[8]) zla = 1;
                    if (s[5] == s[8]) zla = 1;
                    if (s[6] == s[8]) zla = 1;
                    if (s[7] == s[8]) zla = 1;
                }
                if (dlugosc >= 10) {         // dla 10 cyfr
                    if (s[0] == s[9]) zla = 1;
                    if (s[1] == s[9]) zla = 1;
                    if (s[2] == s[9]) zla = 1;
                    if (s[3] == s[9]) zla = 1;
                    if (s[4] == s[9]) zla = 1;
                    if (s[5] == s[9]) zla = 1;
                    if (s[6] == s[9]) zla = 1;
                    if (s[7] == s[9]) zla = 1;
                    if (s[8] == s[9]) zla = 1;
                }

                if (zla == 0) {              // jak zadna sie nie powtorzyla
                    return x;                // zwracamy wynik
                }
            }
        }
    }

    return -1;                               // zwraca -1
}
